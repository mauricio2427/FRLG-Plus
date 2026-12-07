#!/usr/bin/env python3
"""Convert pokecrystal-format music (.asm) to the GB SOUNDS (GBS) format.

Usage:
    python3 tools/crystal2gbs/crystal2gbs.py [-o sound/songs/gbs] [-p rse] song.asm [...]

Works with songs made for pret/pokecrystal and the hacks built on it
(Polished Crystal, Prism, Orange, Crystal Tracker / Midi2ASM output...),
in both the current syntax (note_type, sound_call...) and the legacy one
used before 2020 (notetype, callchannel, intensity...).

Each input song becomes sound/songs/gbs/gbs_<prefix>_<name>.s with a song
header named gbs_<SongLabel> (the label above channel_count / musicheader).
To play it, add the header to the song table (src/gbs_song_table.c,
include/gbs_song_table.h and include/constants/gbs_songs.h).

What the conversion does:
- rgbds syntax to GNU as: local labels (.loop) get their parent label as a
  prefix, sharps (C#) become Cs, $hex/%binary numbers become 0x/0b, ; comments
  are dropped, rept/endr become .rept/.endr.
- legacy commands are renamed to the current ones and their packed nybble
  arguments ($b7, $12...) are split.
- the song header (channel_count + channel, musicheader or dbw) is rebuilt as a
  GBS header, and each channel gets an entry point (gbs_switch + sound_jump)
  at the end of the file, so no bytes are inserted into the channel data.
- the drum kit (toggle_noise) is kept: GBS has the six Crystal kits (0-5).
- waves 0-9 are the Crystal ones. Other waves differ between hacks, so the
  script warns about them (GBS waves 10/11 are RBY Lavender/Pokemon Tower).
"""
import argparse
import os
import re
import sys

NOTES = {'C_', 'C#', 'D_', 'D#', 'E_', 'F_', 'F#', 'G_', 'G#', 'A_', 'A#', 'B_', '__',
         'Cs', 'Ds', 'Fs', 'Gs', 'As'}
SHARP = {'C#': 'Cs', 'D#': 'Ds', 'F#': 'Fs', 'G#': 'Gs', 'A#': 'As'}
NUM_KITS = 6      # drum kits in src/data/gbs/drum_noise_data.h
CRYSTAL_WAVES = 10

# commands that only change name (legacy -> current)
RENAME = {
    'callchannel': 'sound_call', 'loopchannel': 'sound_loop', 'jumpchannel': 'sound_jump',
    'endchannel': 'sound_ret', 'togglenoise': 'toggle_noise', 'sfxtogglenoise': 'sfx_toggle_noise',
    'dutycycle': 'duty_cycle', 'tone': 'pitch_offset', 'pitchoffset': 'pitch_offset',
    'setcondition': 'set_condition', 'jumpif': 'sound_jump_if', 'slidepitchto': 'pitch_slide',
    'sound_duty': 'duty_cycle_pattern', 'sfxpriorityon': 'sfx_priority_on',
    'sfxpriorityoff': 'sfx_priority_off', 'restartchannel': 'restart_channel', 'newsong': 'new_song',
    'shift': 'transpose', 'togglesfx': 'toggle_sfx', 'pitch_inc_switch': None,
}
# commands copied as they are (current syntax)
KEEP = {
    'octave', 'note_type', 'drum_speed', 'transpose', 'tempo', 'duty_cycle', 'volume_envelope',
    'pitch_sweep', 'duty_cycle_pattern', 'toggle_sfx', 'pitch_slide', 'vibrato', 'toggle_noise',
    'force_stereo_panning', 'volume', 'pitch_offset', 'tempo_relative', 'restart_channel',
    'new_song', 'sfx_priority_on', 'sfx_priority_off', 'stereo_panning', 'sfx_toggle_noise',
    'set_condition', 'sound_jump_if', 'sound_jump', 'sound_loop', 'sound_call', 'sound_ret',
    'note', 'drum_note', 'rest', 'square_note', 'noise_note',
}
HEADER_CMDS = {'channel_count', 'channelcount', 'channel', 'musicheader', 'dbw'}


def num(s):
    """Parse an rgbds number ($hex, %binary, decimal)."""
    s = s.strip()
    neg = s.startswith('-')
    s = s.lstrip('-').strip()
    if s.startswith('$'):
        v = int(s[1:], 16)
    elif s.startswith('%'):
        v = int(s[1:], 2)
    else:
        v = int(s, 0)
    return -v if neg else v


def gas_numbers(args):
    args = re.sub(r'\$([0-9A-Fa-f]+)', r'0x\1', args)
    return re.sub(r'(?<![A-Za-z0-9_)])%([01]+)', r'0b\1', args)


class Song:
    def __init__(self, path, prefix, source=''):
        self.source = source
        self.path = path
        self.fname = os.path.basename(path)
        self.prefix = prefix
        self.out = []
        self.headers = {}           # song label -> {channel number: label}
        self.warnings = []
        self.waves = set()
        self.kits = set()

    def warn(self, msg):
        if msg not in self.warnings:
            self.warnings.append(msg)

    def convert(self):
        lines = open(self.path, encoding='utf-8', errors='replace').read().replace('\r', '').split('\n')
        # keep the comment block at the top of the file (song name, author, links)
        self.credits = []
        for l in lines:
            if l.strip() and not l.strip().startswith(';'):
                break
            t = l.strip().lstrip(';').strip()
            if t and t.strip('=;-* '):
                self.credits.append(t)
        scope = None
        label_ch = None        # channel of the current code, from the last ChN label
        pending_noise = False  # Polished: `toggle_noise` + `toggle_noise N` = noisesampleset N
        for raw in lines:
            line = raw.split(';')[0].rstrip()
            if not line.strip():
                continue
            # label at column 0 (Name:, Name::, .local:, or rgbds label without colon)
            m = re.match(r'^(\.?[A-Za-z_][A-Za-z0-9_.#@]*)(::?)?\s*(.*)$', line)
            if m and not line[0].isspace():
                lab, rest = m.group(1), m.group(3)
                for a, b in SHARP.items():      # same renaming as in the arguments
                    lab = lab.replace(a, b)
                lab = lab.replace('#', 'Sharp')
                if lab.startswith('.'):
                    lab = '%s%s' % (scope, lab)
                else:
                    scope = lab
                c = re.search(r'_Ch([1-4])', lab)
                if c:
                    label_ch = int(c.group(1))
                self.out.append(lab + ':')
                if not rest:
                    continue
                line = '\t' + rest
            cmd, _, args = line.strip().partition(' ')
            args = args.strip()
            if cmd in HEADER_CMDS:
                self.read_header(cmd, args, scope)
                continue
            if cmd in ('db', 'dw') and scope in self.headers:
                continue   # leftover bytes after a song header (e.g. pokecrystal Kanto battles)
            # local label references
            args = re.sub(r'(?<![A-Za-z0-9_])\.([A-Za-z0-9_]+)', lambda mm: '%s.%s' % (scope, mm.group(1)), args)
            for a, b in SHARP.items():
                args = args.replace(a, b)
                cmd = cmd.replace(a, b)
            args = args.replace('#', 'Sharp')   # '#' in label names
            is_noise = cmd in ('toggle_noise', 'togglenoise')
            if is_noise and not args:
                if pending_noise:
                    self.out.append('\ttoggle_noise')
                pending_noise = True
                continue
            if pending_noise:
                if is_noise:
                    self.warn('Polished noisesampleset %s converted to toggle_noise' % args)
                else:
                    self.out.append('\ttoggle_noise')
            pending_noise = False
            self.out.extend(self.command(cmd, args, label_ch))
        if not self.headers:
            sys.exit('%s: no song header (channel_count / musicheader) found' % self.fname)

    def read_header(self, cmd, args, scope):
        chans = self.headers.setdefault(scope, {})
        a = [x.strip() for x in args.split(',')]
        if cmd in ('channel_count', 'channelcount'):
            return
        if cmd == 'channel':
            chans[num(a[0])] = a[1]
        elif cmd == 'musicheader':
            chans[num(a[1])] = a[2]
        elif cmd == 'dbw':   # very old: dbw (count - 1) << 6 | (channel - 1), label
            chans[(num(a[0]) & 3) + 1] = a[1]

    def command(self, cmd, args, ch):
        a = [x.strip() for x in args.split(',')] if args else []
        if cmd in NOTES:                 # very old note syntax: C_ 4
            a = [cmd] + a
            cmd = 'note'
        if cmd in RENAME:
            if RENAME[cmd] is None:
                sys.exit('%s: unsupported command %s' % (self.fname, cmd))
            cmd = RENAME[cmd]
        if cmd in ('rept', 'endr'):
            return ['\t.%s %s' % (cmd, gas_numbers(args))]
        if cmd == 'note':
            if a[0] == '__':
                return ['\trest %s' % gas_numbers(a[1])]
            return ['\tnote %s, %s' % (a[0], gas_numbers(a[1]))]
        if cmd == 'notetype':
            if len(a) == 1:
                return ['\tdrum_speed %d' % num(a[0])]
            v = num(a[1])
            return [self.note_type(num(a[0]), v >> 4, v & 15, ch)]
        if cmd == 'note_type' and len(a) == 3:
            return [self.note_type(num(a[0]), num(a[1]), num(a[2]), ch, packed=False)]
        if cmd == 'intensity':
            v = num(a[0])
            if ch == 3:
                self.waves.add(v & 15)
            return ['\tvolume_envelope %d, %d' % (v >> 4, v & 15)]
        if cmd == 'volume_envelope' and ch == 3:
            self.waves.add(num(a[1]))
        if cmd == 'duty_cycle':
            v = num(a[0])
            if v > 3:
                self.warn('duty_cycle %d is not a GB duty cycle, using %d (the GB engine only reads 2 bits)' % (v, v & 3))
            return ['\tduty_cycle %d' % (v & 3)]
        if cmd == 'vibrato' and len(a) == 2:
            v = num(a[1])
            return ['\tvibrato %d, %d, %d' % (num(a[0]), v >> 4, v & 15)]
        if cmd == 'volume' and len(a) == 1:
            v = num(a[0])
            return ['\tvolume %d, %d' % (v >> 4, v & 15)]
        if cmd == 'stereopanning':
            return ['\t.byte stereo_panning_cmd, 0x%02x' % (num(a[0]) & 0xff)]
        if cmd == 'soundinput':
            return ['\t.byte pitch_sweep_cmd, 0x%02x' % (num(a[0]) & 0xff)]
        if cmd == 'pitch_offset':
            return ['\tpitch_offset %d' % num(a[0])]
        if cmd in ('toggle_noise', 'sfx_toggle_noise') and a:
            k = num(a[0])
            self.kits.add(k)
            return ['\t%s %d' % (cmd, k)]
        if cmd == 'duty_cycle_pattern' and len(a) == 1:
            v = num(a[0])
            return ['\tduty_cycle_pattern %d, %d, %d, %d' % (v >> 6, (v >> 4) & 3, (v >> 2) & 3, v & 3)]
        if cmd not in KEEP:
            sys.exit('%s: unsupported command %r' % (self.fname, cmd))
        return ['\t%s %s' % (cmd, gas_numbers(args)) if args else '\t' + cmd]

    def note_type(self, length, volume, fade_wave, ch, packed=True):
        if ch == 3:
            self.waves.add(fade_wave)
        elif packed and fade_wave & 8:
            fade_wave = -(fade_wave & 7)   # rising envelope
        return '\tnote_type %d, %d, %d' % (length, volume, fade_wave)

    def write(self, outdir):
        for k in sorted(self.kits):
            if k >= NUM_KITS:
                self.warn('drum kit %d does not exist in GBS (only 0-%d)' % (k, NUM_KITS - 1))
        for w in sorted(self.waves):
            if w >= CRYSTAL_WAVES:
                self.warn('channel 3 uses wave %d, which is not a Crystal wave: check '
                          'src/data/gbs/wave_samples.h against the source hack' % w)
        tail = ['', '@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.']
        stubs = set()
        for chans in self.headers.values():
            for n, lab in sorted(chans.items()):
                if lab not in stubs:
                    stubs.add(lab)
                    tail += ['gbs_%s:' % lab, '\tgbs_switch %d' % (n - 1), '\tsound_jump %s' % lab]
        for name, chans in self.headers.items():
            tail += ['', '\t.align 2', 'gbs_%s:' % name, '\tchannel_count %d' % len(chans)]
            tail += ['\tchannel %d, %s' % (n, lab) for n, lab in sorted(chans.items())]
        head = ['\t.include "asm/macros/asm.inc"', '\t.include "asm/macros/gbs.inc"', '',
                '@ Converted from %s%s' % (self.fname, ' (%s)' % self.source if self.source else '')]
        head += ['@ ' + c for c in self.credits] + ['', '\t.section .rodata']
        head += ['\t.global gbs_%s' % name for name in self.headers] + ['']
        # drop the header labels themselves: they are rebuilt at the end
        body = [l for l in self.out if l[:-1] not in self.headers]
        stem = os.path.splitext(self.fname)[0].lower()
        name = 'gbs_%s_%s.s' % (self.prefix, stem) if self.prefix else 'gbs_%s.s' % stem
        dest = os.path.join(outdir, name)
        with open(dest, 'w', encoding='utf-8', newline='\n') as f:
            f.write('\n'.join(head + body + tail) + '\n')
        return dest


def main():
    p = argparse.ArgumentParser(description='Convert pokecrystal-format music to GB SOUNDS songs.')
    p.add_argument('songs', nargs='+', help='pokecrystal-format .asm song files')
    p.add_argument('-o', '--outdir', default='sound/songs/gbs', help='output folder (default: sound/songs/gbs)')
    p.add_argument('-p', '--prefix', default='', help='file name prefix, e.g. rse -> gbs_rse_<name>.s')
    p.add_argument('-s', '--source', default='', help='where the song comes from, written in the output (e.g. a repo name)')
    a = p.parse_args()
    for s in a.songs:
        song = Song(s, a.prefix, a.source)
        song.convert()
        dest = song.write(a.outdir)
        print('%s -> %s' % (s, dest))
        for name, chans in song.headers.items():
            print('  header: gbs_%s  channels: %s' % (name, ' '.join(str(k) for k in sorted(chans))))
        print('  waves: %s  drum kits: %s' % (sorted(song.waves) or '-', sorted(song.kits) or '-'))
        for w in song.warnings:
            print('  warning: ' + w)


if __name__ == '__main__':
    main()
