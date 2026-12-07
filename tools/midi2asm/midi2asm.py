#!/usr/bin/env python3
"""Convert a MIDI file to pokecrystal-format music (.asm), Midi2ASM style.

This is a Python port of the conversion done by TriteHexagon's Midi2ASM
(https://github.com/TriteHexagon/Midi2ASM-Converter), adapted to the MIDIs of
the GBA games (sound/songs/midi/*.mid), which have many polyphonic tracks.
The output is a normal pokecrystal song; convert it to the GB SOUNDS format
with tools/crystal2gbs/crystal2gbs.py.

1) Look at the MIDI parts (one per track and MIDI channel):
    python3 tools/midi2asm/midi2asm.py --info sound/songs/midi/mus_rustboro.mid

2) Pick which parts play on each GB channel (pulse 1, pulse 2, wave, noise):
    python3 tools/midi2asm/midi2asm.py sound/songs/midi/mus_rustboro.mid \\
        --name RustboroCity --ch1 2 --ch2 1 --ch3 6 --ch4 8 -o rustboro.asm

   A channel can take several parts (--ch2 3+5) and can be left out (--ch4 -).
   On the noise channel, a part ending in h (--ch4 8+7h) is played as a hi-hat:
   use it for the GBA noise voices (voice_noise), which are not drum kits.
   Tip: the voicegroup of the song (sound/voicegroups) tells which parts already
   use GB voices (square, programmable wave, noise): they are good picks.
   --pick top/bottom chooses which note of a chord is kept (default: top for
   the pulses, bottom for the wave), --shift moves a channel by octaves.

What it does, like Midi2ASM:
- tempo = microseconds per quarter note / 3138, notetype 12 = a 16th note.
- every note boundary is rounded to the notetype grid on all channels, so the
  channels always stay in sync (Midi2ASM's Auto-Sync).
- intensity = MIDI volume x velocity / 1075; on the wave channel it becomes
  the wave volume (1 = full, 2 = half, 3 = quarter).
- default duty cycles 2 and 1, envelope fade 7, wave 0 (Midi2ASM defaults).
What it adds for GBA MIDIs:
- chords are reduced to one note per channel.
- the loop markers ([ and ]) become a sound_loop. Songs without them loop
  whole, unless --once is given: then they play once and end (jingles).
- General MIDI drums are mapped to the Crystal drum kit 3 on the noise channel.
"""
import argparse
import os
import struct
import sys

NOTES = ['C_', 'C#', 'D_', 'D#', 'E_', 'F_', 'F#', 'G_', 'G#', 'A_', 'A#', 'B_']

# General MIDI drum -> Crystal drum kit 3 instrument
# (1 Snare12, 2 Snare13, 3 Snare14, 4 Kick1, 5 Triangle5, 7 Drum27,
#  8 Drum28, 9 Drum29, 11 Kick2, 12 Crash2)
DRUM_KIT = 3
GM_DRUMS = {35: 4, 36: 11, 37: 3, 38: 1, 39: 2, 40: 1, 41: 5, 42: 7, 43: 5, 44: 7, 45: 5,
            46: 8, 47: 5, 48: 5, 49: 12, 50: 5, 51: 12, 52: 12, 53: 12, 54: 9, 55: 12, 56: 3,
            57: 12, 59: 12, 69: 9, 70: 9, 75: 3, 76: 3, 77: 3}
DRUM_PRIORITY = [11, 4, 1, 2, 12, 3, 5, 8, 7, 9]


def read_varlen(data, pos):
    v = 0
    while True:
        b = data[pos]
        pos += 1
        v = (v << 7) | (b & 0x7f)
        if not b & 0x80:
            return v, pos


def read_midi(path):
    if not os.path.isfile(path):
        sys.exit('%s: file not found' % path)
    data = open(path, 'rb').read()
    if data[:4] != b'MThd':
        sys.exit('%s: not a MIDI file' % path)
    hlen, fmt, ntrk, division = struct.unpack('>IHHH', data[4:14])
    if division & 0x8000:
        sys.exit('%s: SMPTE time division is not supported' % path)
    pos = 8 + hlen
    tracks = []
    for _ in range(ntrk):
        if data[pos:pos + 4] != b'MTrk':
            break
        tlen = struct.unpack('>I', data[pos + 4:pos + 8])[0]
        p, end = pos + 8, pos + 8 + tlen
        pos = end
        t, status, events = 0, 0, []
        while p < end:
            dt, p = read_varlen(data, p)
            t += dt
            b = data[p]
            if b == 0xff:
                kind = data[p + 1]
                ln, p = read_varlen(data, p + 2)
                events.append((t, 'meta', kind, data[p:p + ln]))
                p += ln
                continue
            if b in (0xf0, 0xf7):
                ln, p = read_varlen(data, p + 1)
                p += ln
                continue
            if b & 0x80:
                status = b
                p += 1
            kind, ch = status & 0xf0, status & 0x0f
            if kind in (0xc0, 0xd0):
                events.append((t, kind, ch, data[p], 0))
                p += 1
            else:
                events.append((t, kind, ch, data[p], data[p + 1]))
                p += 2
        tracks.append(events)
    return division, tracks


class Part:
    def __init__(self, track, channel):
        self.track, self.channel = track, channel
        self.notes = []        # [start, end, pitch, velocity, volume]
        self.programs = []

    def name(self):
        return '%d' % self.track if self.channel is None else '%d.%d' % (self.track, self.channel)


def load(path):
    tpb, tracks = read_midi(path)
    tempo, loop_start, loop_end = None, None, None
    parts = []
    for ti, events in enumerate(tracks):
        by_ch = {}
        volume = {}
        held = {}
        for ev in events:
            t = ev[0]
            if ev[1] == 'meta':
                kind, payload = ev[2], ev[3]
                if kind == 0x51 and tempo is None:
                    tempo = int.from_bytes(payload, 'big')
                elif kind in (0x06, 0x01):
                    text = payload.decode('latin-1').strip()
                    if text == '[' and loop_start is None:
                        loop_start = t
                    elif text == ']' and loop_end is None:
                        loop_end = t
                continue
            kind, ch, a, b = ev[1], ev[2], ev[3], ev[4]
            part = by_ch.setdefault(ch, Part(ti, ch))
            if kind == 0xb0 and a == 7:
                volume[ch] = b
            elif kind == 0xc0:
                part.programs.append(a)
            elif kind == 0x90 and b > 0:
                if (ch, a) in held:
                    held.pop((ch, a))[1] = t
                n = [t, None, a, b, volume.get(ch, 127)]
                part.notes.append(n)
                held[(ch, a)] = n
            elif kind == 0x80 or (kind == 0x90 and b == 0):
                if (ch, a) in held:
                    held.pop((ch, a))[1] = t
        for n in held.values():
            n[1] = n[0] + tpb
        for ch in sorted(by_ch):
            if by_ch[ch].notes:
                parts.append(by_ch[ch])
    multi = {p.track for p in parts if sum(q.track == p.track for q in parts) > 1}
    for p in parts:
        if p.track not in multi:
            p.channel = None
    return tpb, tempo or 500000, loop_start, loop_end, parts


def info(path):
    tpb, tempo, ls, le, parts = load(path)
    print('%s: %d ticks per quarter note, tempo %d (pokecrystal tempo %d), loop %s-%s'
          % (os.path.basename(path), tpb, tempo, tempo // 3138, ls, le))
    for p in parts:
        pitches = [n[2] for n in p.notes]
        poly, ev = 0, []
        for n in p.notes:
            ev += [(n[0], 1), (n[1], -1)]
        cur = 0
        for _, d in sorted(ev, key=lambda x: (x[0], x[1])):
            cur += d
            poly = max(poly, cur)
        print('  part %-5s programs %-16s notes %4d  range %3d-%3d (avg %3d)  max chord %d'
              % (p.name(), ','.join(map(str, sorted(set(p.programs)))) or '-', len(p.notes),
                 min(pitches), max(pitches), sum(pitches) // len(pitches), poly))


def mono(notes, pick):
    """Reduce to one note at a time: a note starts if it is preferred over the
    current one (or nothing plays), and cuts the current note."""
    top = pick == 'top'
    out = []
    for n in sorted(notes, key=lambda n: (n[0], -n[2] if top else n[2])):
        if out and out[-1][1] > n[0]:
            cur = out[-1]
            if cur[0] == n[0]:
                continue            # chord: the preferred note was sorted first
            better = n[2] > cur[2] if top else n[2] < cur[2]
            if not better and n[1] <= cur[1]:
                continue            # inner voice under a held note
            cur[1] = n[0]           # like Midi2ASM: the new note cuts the old one
        out.append(list(n))
    return out


def drums(notes):
    out = []
    for n in sorted(notes, key=lambda n: (n[0], DRUM_PRIORITY.index(GM_DRUMS.get(n[2], 3))
                                         if GM_DRUMS.get(n[2], 3) in DRUM_PRIORITY else 99)):
        d = GM_DRUMS.get(n[2], 3)
        if out and out[-1][0] == n[0]:
            continue
        out.append([n[0], n[1], d, n[3], n[4]])
    return out


def quantize(notes, unit, start, end):
    """Round note boundaries to the grid; returns [(start, end, pitch, vel, vol)] in units."""
    q = []
    for s, e, p, v, vol in notes:
        s, e = round(s / unit), round(e / unit)
        if s >= end or e <= start:
            continue
        s, e = max(s, start), min(e, end)
        if q and q[-1][1] > s:
            q[-1][1] = s
            if q[-1][1] <= q[-1][0]:
                q.pop()
        if e > s:
            q.append([s, e, p, v, vol])
    return q


class Writer:
    def __init__(self, name, ch, notetype):
        self.name, self.ch, self.notetype = name, ch, notetype
        self.lines = []
        self.octave = None
        self.env = None

    def emit(self, s):
        self.lines.append('\t' + s)

    def length(self, cmd, n):
        while n > 16:
            self.emit('%s, 16' % cmd if cmd != 'rest' else 'rest 16')
            n -= 16
        if n > 0:
            self.emit('%s, %d' % (cmd, n) if cmd != 'rest' else 'rest %d' % n)


def build(path, name, chans, picks, shifts, notetype, out, waves, kit_check=True, once=False):
    tpb, tempo, ls, le, parts = load(path)
    by_name = {p.name(): p for p in parts}
    unit = tpb * notetype / 48
    end_tick = max(n[1] for p in parts for n in p.notes)
    loop_s = round((ls or 0) / unit)
    loop_e = round((le if le is not None else end_tick) / unit)
    bar = round(tpb * 4 / unit)
    if once:   # play once and stop (jingles): no loop, end at the last note
        loop_s = loop_e
    elif le is None:
        loop_e = -(-loop_e // bar) * bar
    lines = ['; %s' % os.path.basename(path), '; Converted with tools/midi2asm (Midi2ASM by TriteHexagon, ported to Python)', '',
             'Music_%s:' % name, '\tchannel_count %d' % len([c for c in chans if chans[c]])]
    for c in sorted(chans):
        if chans[c]:
            lines.append('\tchannel %d, Music_%s_Ch%d' % (c, name, c))
    lines.append('')
    for c in sorted(chans):
        if not chans[c]:
            continue
        notes = []
        for pn in chans[c]:
            hat = c == 4 and pn.endswith('h')   # GBA noise voice: play it as a hi-hat
            pn = pn.rstrip('h')
            if pn not in by_name:
                sys.exit('%s: no part %s (see --info)' % (path, pn))
            notes += [[n[0], n[1], 42 if hat else n[2], n[3], n[4]] for n in by_name[pn].notes]
        notes = drums(notes) if c == 4 else mono(notes, picks[c])
        q = quantize(notes, unit, 0, loop_e)
        if c == 4:   # a drum hit lasts until the next one: no rests needed
            for i, n in enumerate(q):
                n[1] = q[i + 1][0] if i + 1 < len(q) else loop_e
        # split the note that crosses the loop start
        for i, n in enumerate(q):
            if n[0] < loop_s < n[1]:
                q.insert(i + 1, [loop_s, n[1]] + n[2:])
                n[1] = loop_s
                break
        w = Writer(name, c, notetype)
        lines.append('Music_%s_Ch%d:' % (name, c))
        if c == 1:
            w.emit('tempo %d' % (tempo // 3138))
            w.emit('volume 7, 7')
        if c in (1, 2):
            w.emit('duty_cycle %d' % (2 if c == 1 else 1))
            w.emit('note_type %d, 10, 7' % notetype)
        elif c == 3:
            w.emit('note_type %d, 2, %d' % (notetype, waves))
        else:
            w.emit('toggle_noise %d' % DRUM_KIT)
            w.emit('drum_speed %d' % notetype)
        t = 0
        looped = False
        for s, e, p, vel, vol in q + [[loop_e, loop_e, None, 0, 0]]:
            if not once and not looped and t < loop_s <= s:     # rest that reaches the loop start
                w.length('rest', loop_s - t)
                t = loop_s
            if not once and not looped and t == loop_s:
                w.lines.append('.loop:')
                looped = True
                w.octave = w.env = None            # restate them after the loop label
            if s > t:
                w.length('rest', s - t)
                t = s
            if p is None:
                break
            if c == 4:
                w.length('drum_note %d' % p, e - s)
            else:
                inten = max(1, min(15, vol * vel // 1075))
                if c == 3:
                    o = p // 12 - 1 + shifts[c]
                    env = 3 if inten < 4 else 2 if inten < 11 else 1
                    if env != w.env:
                        w.emit('volume_envelope %d, %d' % (env, waves))
                        w.env = env
                else:
                    o = p // 12 - 2 + shifts[c]
                    if inten != w.env:
                        w.emit('volume_envelope %d, 7' % inten)
                        w.env = inten
                o = max(1, min(8, o))
                if o != w.octave:
                    w.emit('octave %d' % o)
                    w.octave = o
                w.length('note %s' % NOTES[p % 12], e - s)
            t = e
        w.emit('sound_ret' if once else 'sound_loop 0, .loop')
        lines += w.lines + ['']
    with open(out, 'w', encoding='utf-8', newline='\n') as f:
        f.write('\n'.join(lines))
    return tempo // 3138, loop_s, loop_e


def main():
    ap = argparse.ArgumentParser(description='Convert a MIDI file to pokecrystal music, Midi2ASM style.')
    ap.add_argument('midi')
    ap.add_argument('--info', action='store_true', help='list the parts of the MIDI and exit')
    ap.add_argument('--name', help='song name: Music_<name>')
    for c, what in ((1, 'pulse 1'), (2, 'pulse 2'), (3, 'wave'), (4, 'noise (drums)')):
        ap.add_argument('--ch%d' % c, default='-', help='parts for %s, e.g. 3 or 3+5 (- = none)' % what)
    ap.add_argument('--pick', default='', help='chord note to keep per channel, e.g. 1=top,3=bottom')
    ap.add_argument('--shift', default='', help='octave shift per channel, e.g. 3=-1')
    ap.add_argument('--notetype', type=int, default=12, help='grid: 12 = 16th note (default), 6 = 32nd note')
    ap.add_argument('--wave', type=int, default=0, help='wave instrument for channel 3 (default 0)')
    ap.add_argument('--once', action='store_true', help='play the song once and stop (for jingles that do not loop)')
    ap.add_argument('-o', '--out', help='output .asm file')
    a = ap.parse_args()
    if a.info:
        info(a.midi)
        return
    if not a.name or not a.out:
        sys.exit('--name and -o are required (use --info to see the parts first)')
    chans = {c: [x for x in getattr(a, 'ch%d' % c).split('+') if x != '-'] for c in (1, 2, 3, 4)}
    picks = {1: 'top', 2: 'top', 3: 'bottom', 4: 'top'}
    shifts = {1: 0, 2: 0, 3: 0, 4: 0}
    for kv in filter(None, a.pick.split(',')):
        k, v = kv.split('=')
        picks[int(k)] = v
    for kv in filter(None, a.shift.split(',')):
        k, v = kv.split('=')
        shifts[int(k)] = int(v)
    tempo, ls, le = build(a.midi, a.name, chans, picks, shifts, a.notetype, a.out, a.wave, once=a.once)
    print('%s -> %s  tempo %d  loop %d-%d (notetype %d units)' % (a.midi, a.out, tempo, ls, le, a.notetype))


if __name__ == '__main__':
    main()
