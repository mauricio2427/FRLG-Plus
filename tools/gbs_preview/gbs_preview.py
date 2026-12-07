#!/usr/bin/env python3
"""Render a GB SOUNDS (GBS) song from the built ROM to a .wav file.

Usage (after `make`):
    python3 tools/gbs_preview/gbs_preview.py gbs_Music_HoOhBattle [-s 75] [-o hooh.wav]
    python3 tools/gbs_preview/gbs_preview.py --list

The song is read from pokefirered.gba (its address comes from pokefirered.map),
so the preview plays exactly the bytes that are in the game. The commands are
run like src/gbs.c does (one update per frame, same note lengths, pitches,
envelopes, vibrato, drum kits and waves), and the four Game Boy channels are
synthesized with a simple model of the GB sound hardware. It is a preview:
it does not emulate every detail of the GBA's sound output.
"""
import argparse
import math
import os
import re
import struct
import sys
import wave

ROOT = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
FRAME_HZ = 16777216 / 280896          # GBA frame rate (~59.73 Hz)
RATE = 44100


def load_tables():
    src = os.path.join(ROOT, 'src', 'data', 'gbs')
    freq = [int(x, 16) for x in re.findall(r'0x([0-9A-Fa-f]{4})', open(os.path.join(src, 'note_frequency_table.h')).read())]
    freq = [x - 0x10000 if x & 0x8000 else x for x in freq]
    waves = []
    for line in open(os.path.join(src, 'wave_samples.h')):
        m = re.search(r'\{\s*dn\(([^)]*)\)', line)
        if m:
            waves.append([int(v) for v in m.group(1).split(',')])
    text = open(os.path.join(src, 'drum_noise_data.h')).read()
    samples = {}
    for name, body in re.findall(r'u8 (sDrumNoiseData\w+)\[\] = \{(.*?)\};', text, re.S):
        data = []
        for a, b, c, d in re.findall(r'noise_note\((\d+), (\d+), (\d+), (\d+)\)', body):
            data += [int(a), (int(b) << 4) | int(c), int(d)]
        samples[name] = data + [0xFF]
    kits = []
    for _, body in re.findall(r'(sDrumkitData\d+)\[\] = \{(.*?)\};', text, re.S):
        kits.append([samples[n] for n in re.findall(r'sDrumNoiseData\w+', body)])
    return freq, waves, kits


FREQ, WAVES, KITS = load_tables()


def symbol_address(name):
    for line in open(os.path.join(ROOT, 'pokefirered.map'), errors='replace'):
        parts = line.split()
        if len(parts) == 2 and parts[1] == name and parts[0].startswith('0x'):
            return int(parts[0], 16)
    sys.exit('%s not found in pokefirered.map (run make first?)' % name)


def assemble(path, name):
    """Assemble and link a GBS song file on its own, as if it were at the start of the ROM."""
    import subprocess
    import tempfile
    with tempfile.TemporaryDirectory() as tmp:
        obj, elf, binf = (os.path.join(tmp, x) for x in ('song.o', 'song.elf', 'song.bin'))
        subprocess.run(['arm-none-eabi-as', '-mcpu=arm7tdmi', '-I', ROOT, '-o', obj, path], check=True)
        subprocess.run(['arm-none-eabi-ld', '--section-start=.rodata=0x08000000', '--defsym', 'voicegroup000=0',
                        '-e', '0', '-o', elf, obj], check=True)
        subprocess.run(['arm-none-eabi-objcopy', '-O', 'binary', '-j', '.rodata', elf, binf], check=True)
        syms = subprocess.run(['arm-none-eabi-nm', elf], check=True, capture_output=True, text=True).stdout
        addr = next((int(l.split()[0], 16) for l in syms.splitlines() if l.split()[-1] == name), None)
        if addr is None:
            sys.exit('%s: no symbol %s' % (path, name))
        return open(binf, 'rb').read(), addr


class Track:
    def __init__(self, rom, pc, channel, sfx=False):
        self.rom, self.pc, self.ch = rom, pc, channel
        self.sfx = sfx            # sound effect channel in raw note mode (toggle_sfx switches it)
        self.raw_noise = None
        self.active = True
        self.octave = 0
        self.unit = 1
        self.velocity = 0
        self.envelope = 0
        self.keyshift = 0
        self.duty = 0
        self.duty_loop = False
        self.duty_pattern = 0
        self.mod_on = False
        self.mod_delay = self.mod_delay_cd = 0
        self.mod_depth = self.mod_speed = self.mod_cd = 0
        self.mod_dir = False
        self.noise_on = False
        self.noise_ptr = None
        self.noise_cd = 0
        self.tone = 0
        self.tone_on = False
        self.pan = 0xFF
        self.ret = None
        self.loop1 = self.loop2 = 0
        self.len1 = 0
        self.len2 = 0
        self.pitch = 0
        self.bend_on = False
        self.bend_dur = 0
        self.bend_target = 0
        self.bend_dir = False
        self.bend_amount = self.bend_frac = self.bend_acc = 0
        self.volume = 0x77
        # what the hardware channel is doing
        self.hw_on = False
        self.hw_vol = 0
        self.hw_env = 0
        self.hw_env_cd = 0
        self.hw_freq = 0
        self.hw_duty = 0
        self.hw_wave = 0
        self.hw_wave_vol = 0
        self.hw_noise = 0

    def byte(self):
        b = self.rom[self.pc - 0x08000000]
        self.pc += 1
        return b

    def word(self):
        v = self.byte() | self.byte() << 8
        return v

    def ptr(self):
        return struct.unpack('<I', bytes(self.byte() for _ in range(4)))[0]

    def calc_pitch(self, note, octave):
        o = octave + ((self.keyshift & 0xF0) >> 4)
        n = note + (self.keyshift & 0xF)
        return (FREQ[min(n, len(FREQ) - 1)] >> (7 - o)) & 0x7FF

    def process(self, song):
        """ProcessCommands from src/gbs.c. Returns (new note?, rest?)."""
        cmd = self.byte()
        while cmd >= 0xD0:
            if cmd <= 0xD7:
                self.octave = cmd & 7
            elif cmd == 0xD8 or cmd == 0xDC:
                if cmd == 0xD8:
                    self.unit = self.byte()
                if not (cmd == 0xD8 and self.ch == 3):
                    v = self.byte()
                    self.velocity, self.envelope = v >> 4, v & 0xF
            elif cmd == 0xD9:
                self.keyshift = self.byte()
            elif cmd == 0xDA:
                song.tempo = self.word()
            elif cmd == 0xDB:
                self.duty = self.byte()
            elif cmd == 0xDF:
                self.sfx = not self.sfx
            elif cmd == 0xDD:
                self.byte()
            elif cmd == 0xDE:
                self.duty_loop = True
                self.duty_pattern = self.byte()
                self.duty = self.duty_pattern & 3
            elif cmd == 0xE0:
                self.bend_dur = self.byte()
                b = self.byte()
                self.bend_target = self.calc_pitch(b & 0xF, b >> 4)
                self.bend_on = True
            elif cmd == 0xE1:
                d, b = self.byte(), self.byte()
                if b:
                    self.mod_on, self.mod_dir = True, False
                    self.mod_delay = self.mod_delay_cd = d
                    self.mod_depth, self.mod_speed = b >> 4, b & 0xF
                    self.mod_cd = self.mod_speed
                else:
                    self.mod_on = False
            elif cmd in (0xE3, 0xF0):
                if self.noise_on:
                    self.noise_on = False
                else:
                    self.noise_on = True
                    self.duty = self.byte()
            elif cmd == 0xE5:
                self.volume = self.byte()
                song.master = self.volume
            elif cmd == 0xE6:
                self.tone = self.word()
                self.tone_on = True
            elif cmd == 0xEF:
                self.pan = self.byte()
            elif cmd == 0xFB:
                self.pc += 5
            elif cmd == 0xFC:
                self.pc = self.ptr()
            elif cmd == 0xFD:
                count = self.byte()
                attr = 'loop1' if self.ret is None else 'loop2'
                c = getattr(self, attr)
                if count == 0 or count - 1 > c:
                    if count:
                        setattr(self, attr, c + 1)
                    self.pc = self.ptr()
                elif count and c:
                    setattr(self, attr, 0)
                    self.pc += 4
            elif cmd == 0xFE:
                if self.ret is None:
                    self.ret = self.pc + 4
                    self.pc = self.ptr()
            elif cmd == 0xFF:
                if self.ret is None:
                    self.active = False
                    return False, True
                self.pc, self.ret = self.ret, None
            cmd = self.byte()
        if self.sfx:
            # square_note / noise_note: length, volume envelope, frequency
            n = self.unit * (cmd + 1) * song.tempo + self.len2
            self.len1, self.len2 = (n >> 8) & 0xFF, n & 0xFF
            v = self.byte()
            self.velocity, self.envelope = v >> 4, v & 0xF
            if self.ch == 3:
                self.raw_noise = self.byte()
            else:
                self.pitch = self.word()
            return True, False
        n = self.unit * ((cmd & 0xF) + 1) * song.tempo + self.len2
        self.len1, self.len2 = (n >> 8) & 0xFF, n & 0xFF
        note = cmd >> 4
        self.mod_delay_cd = self.mod_delay
        if self.ch == 3 and self.noise_on:
            if note:
                self.noise_ptr = list(KITS[self.duty % len(KITS)][note])
                self.noise_cd = 0
            return False, False
        if not note:
            return False, True
        self.pitch = self.calc_pitch(note, self.octave)
        if self.bend_on:
            self.bend_dur = 1 if self.len1 <= self.bend_dur else self.len1 - self.bend_dur
            if self.pitch < self.bend_target:
                dist, self.bend_dir = self.bend_target - self.pitch, True
            else:
                dist, self.bend_dir = self.pitch - self.bend_target, False
            self.bend_amount = dist // self.bend_dur + 1
            self.bend_frac = dist % self.bend_dur
            self.bend_acc = 0
        return True, False

    def frame(self, song):
        """GBSTrack_Update from src/gbs.c, then the hardware update."""
        new_note = rest = freq_changed = False
        if not self.active:
            return
        if self.len1 < 2:
            new_note, rest = self.process(song)
        else:
            self.len1 -= 1
        if self.ch != 3 and self.bend_on:
            p = self.pitch + (self.bend_amount if self.bend_dir else -self.bend_amount)
            if (self.bend_dir and p < self.bend_target) or (not self.bend_dir and p > self.bend_target):
                self.pitch, freq_changed = p, True
            else:
                self.bend_on = False
        if self.duty_loop:
            self.duty = (self.duty_pattern & 0xC0) >> 6
            self.duty_pattern = ((self.duty_pattern << 2) | self.duty) & 0xFF
        pitch = self.pitch
        if self.tone_on:
            pitch += self.tone
        if self.mod_on:
            if self.mod_delay_cd > 0:
                self.mod_delay_cd -= 1
            elif self.mod_depth:
                if self.mod_cd > 0:
                    self.mod_cd -= 1
                elif self.pitch:
                    self.mod_dir = not self.mod_dir
                    self.mod_cd = self.mod_speed
                    half = self.mod_depth >> 1
                    pitch += (self.mod_depth - half) if self.mod_dir else -half
                    freq_changed = True
        if self.ch == 3 and self.noise_on:
            if self.noise_cd > 0:
                self.noise_cd -= 1
            elif self.noise_ptr and self.noise_ptr[0] != 0xFF:
                self.noise_cd = (self.noise_ptr.pop(0) & 0xF) + 1
                env = self.noise_ptr.pop(0)
                self.hw_noise = self.noise_ptr.pop(0)
                self.trigger(env >> 4, env & 0xF)
        if rest:
            self.hw_on = False
        elif new_note and self.ch == 3 and self.raw_noise is not None:
            self.hw_noise = self.raw_noise
            self.raw_noise = None
            self.trigger(self.velocity, self.envelope)
        elif new_note and self.ch != 3:
            self.hw_freq = pitch & 0x7FF
            self.hw_duty = self.duty & 3
            if self.ch == 2:
                self.hw_wave = self.envelope
                self.hw_wave_vol = self.velocity
                self.hw_on = True
            else:
                self.trigger(self.velocity, self.envelope)
        elif freq_changed:
            self.hw_freq = pitch & 0x7FF
            self.hw_duty = self.duty & 3

    def trigger(self, vol, env):
        self.hw_on = True
        self.hw_vol = vol
        self.hw_env = env
        self.hw_env_cd = env & 7

    def envelope_tick(self):
        """64 Hz volume envelope of the pulse and noise channels."""
        if self.ch == 2 or not self.hw_on or not self.hw_env & 7:
            return
        self.hw_env_cd -= 1
        if self.hw_env_cd <= 0:
            self.hw_env_cd = self.hw_env & 7
            if self.hw_env & 8:
                self.hw_vol = min(15, self.hw_vol + 1)
            else:
                self.hw_vol = max(0, self.hw_vol - 1)


DUTY = [[0, 0, 0, 0, 0, 0, 0, 1], [1, 0, 0, 0, 0, 0, 0, 1], [1, 0, 0, 0, 0, 1, 1, 1], [0, 1, 1, 1, 1, 1, 1, 0]]
WAVE_SHIFT = {0: None, 1: 0, 2: 1, 3: 2}


class Song:
    def __init__(self, rom, header):
        off = header - 0x08000000
        count = rom[off]
        self.tempo = 0x100
        self.master = 0x77
        self.tracks = []
        for i in range(count):
            p = struct.unpack('<I', rom[off + 8 + 4 * i:off + 12 + 4 * i])[0] - 0x08000000
            while rom[p] != 0xB6:               # skip the m4a commands of gbs_switch
                p += 1
            ch = rom[p + 1] % 4
            self.tracks.append(Track(rom, 0x08000000 + p + 2, ch, rom[p + 1] >= 4))

    def render(self, seconds, out):
        frames = int(seconds * FRAME_HZ)
        spf = RATE / FRAME_HZ
        phase = [0.0] * 4
        lfsr = 0x7FFF
        noise_acc = 0.0
        env_acc = 0.0
        left, right = [], []
        made = 0
        self.length = None
        for f in range(frames):
            for t in self.tracks:
                t.frame(self)
            if self.length is None and not any(t.active for t in self.tracks):
                self.length = f
            n = int(round((f + 1) * spf)) - made
            made += n
            for _ in range(n):
                env_acc += 64 / RATE
                if env_acc >= 1:
                    env_acc -= 1
                    for t in self.tracks:
                        t.envelope_tick()
                l = r = 0.0
                for t in self.tracks:
                    if not t.hw_on:
                        continue
                    c = t.ch
                    if c < 2:
                        hz = 131072 / (2048 - t.hw_freq)
                        phase[c] = (phase[c] + hz / RATE) % 1.0
                        v = (t.hw_vol if DUTY[t.hw_duty][int(phase[c] * 8)] else 0) - t.hw_vol / 2
                    elif c == 2:
                        sh = WAVE_SHIFT.get(t.hw_wave_vol & 3)
                        if sh is None:
                            continue
                        hz = 65536 / (2048 - t.hw_freq)
                        phase[c] = (phase[c] + hz / RATE) % 1.0
                        w = WAVES[t.hw_wave % len(WAVES)][int(phase[c] * 32)]
                        v = (w >> sh) - (15 >> sh) / 2
                    else:
                        s, r_ = t.hw_noise >> 4, t.hw_noise & 7
                        hz = 524288 / (r_ or 0.5) / (2 ** (s + 1))
                        noise_acc += hz / RATE
                        while noise_acc >= 1:
                            noise_acc -= 1
                            bit = (lfsr ^ (lfsr >> 1)) & 1
                            lfsr = (lfsr >> 1) | (bit << 14)
                            if t.hw_noise & 8:
                                lfsr = (lfsr & ~0x40) | (bit << 6)
                        v = (t.hw_vol if not lfsr & 1 else 0) - t.hw_vol / 2
                    mask = t.pan
                    if mask & (0x10 << c):
                        l += v
                    if mask & (0x01 << c):
                        r += v
                left.append(l)
                right.append(r)
        fade = int(RATE * 3)
        total = len(left)
        with wave.open(out, 'wb') as w:
            w.setnchannels(2)
            w.setsampwidth(2)
            w.setframerate(RATE)
            data = bytearray()
            for i in range(total):
                g = 1.0 if i < total - fade else (total - i) / fade
                for v in (left[i], right[i]):
                    data += struct.pack('<h', max(-32767, min(32767, int(v * 1000 * g))))
            w.writeframes(bytes(data))


def main():
    ap = argparse.ArgumentParser(description='Render a GB SOUNDS song from the built ROM to a .wav file.')
    ap.add_argument('song', nargs='?', help='song header symbol, e.g. gbs_Music_HoOhBattle')
    ap.add_argument('-s', '--seconds', type=float, default=75, help='length of the preview (default 75)')
    ap.add_argument('-o', '--out', help='output .wav (default <song>.wav)')
    ap.add_argument('--list', action='store_true', help='list the GBS song headers in the ROM')
    ap.add_argument('--asm', help='render a GBS song file (.s) that is not in the ROM yet (needs arm-none-eabi binutils)')
    a = ap.parse_args()
    if a.list:
        for line in open(os.path.join(ROOT, 'src', 'gbs_song_table.c')):
            m = re.search(r'\[(\w+)\] = SONG\((\w+)', line)
            if m:
                print('%-40s %s' % (m.group(2), m.group(1)))
        return
    if not a.song:
        ap.error('give a song symbol or --list')
    if a.asm:
        rom, addr = assemble(a.asm, a.song)
    else:
        rom = open(os.path.join(ROOT, 'pokefirered.gba'), 'rb').read()
        addr = symbol_address(a.song)
    song = Song(rom, addr)
    out = a.out or a.song + '.wav'
    song.render(a.seconds, out)
    print('%s -> %s (%d s)' % (a.song, out, a.seconds))
    if song.length is not None:
        print('the song ends after %d frames (%.2f s)' % (song.length, song.length / FRAME_HZ))


if __name__ == '__main__':
    main()
