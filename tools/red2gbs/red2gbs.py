#!/usr/bin/env python3
"""Convert Red/Blue/Yellow music from pret/pokered to the GB SOUNDS (GBS) format.

Usage:
    python3 tools/red2gbs/red2gbs.py [-o sound/songs/gbs] path/to/pokered/audio/music/routes1.asm [...]

Each input song becomes sound/songs/gbs/gbs_rby_<name>.s with a song header
named gbs_Music_<Name> (taken from its Music_<Name>_ChN:: labels). Songs with
Music_<Name>_ChN_AlternateStart:: labels also get a gbs_Music_<Name>Alt header.

To play a converted song, add its header to SONGS in the song table
(src/gbs_song_table.c, include/gbs_song_table.h, include/constants/gbs_songs.h).

What the conversion does:
- rgbds syntax to GNU as: local labels (.loop) get their parent label as a
  prefix, sharps (C#) become Cs, ; comments are dropped.
- toggle_perfect_pitch toggles in RBY, so it becomes pitch_offset 1/0
  (the state restarts at every channel entry label).
- RBY drum instruments (1-19) are mapped to the Crystal drum kit (0, 1 or 2)
  that holds all the instruments the song uses; the kit is set on channel 4.
- Channel 3 wave 5 is different in each RBY audio bank and is not supported
  (Lavender Town and Pokemon Tower were converted by hand: GBS waves 10/11).
- execute_music is dropped. stereo_panning masks are written as raw bytes.
- The GBS entry points (gbs_switch + sound_jump) are placed at the end of the
  file, so no bytes are inserted into the channel data itself.

Jingles and sound effects (--sfx):
- pokered audio/sfx/*.asm files (SFX_<Name>_ChN: labels) are accepted too.
  Their channels 5-8 are the GB sound effect channels, where notes are raw
  square_note / noise_note commands until execute_music, which becomes
  toggle_sfx (it switches the channel to music notes, like in Crystal).
- With --sfx, music channels 1-4 are moved to the sound effect channels 5-8
  (with a toggle_sfx in the entry point), so a song can be played as a
  fanfare (MUS_* songs on music player 2) like the GSC jingles in gbs_sfx.s.
  Headers with sound effect channels get priority 5, like gbs_sfx.s.
"""
import argparse
import os
import re
import sys

# RBY drum instrument -> drum index in each Crystal drum kit (see src/data/gbs/drum_noise_data.h)
KITS = {
    0: {i: i for i in range(1, 13)},
    1: {i: i - 7 for i in range(8, 20)},
    2: dict([(1, 1), (17, 2), (18, 3), (19, 4)] + [(i, i) for i in range(5, 13)]),
}
SHARP = {'C#': 'Cs', 'D#': 'Ds', 'F#': 'Fs', 'G#': 'Gs', 'A#': 'As'}


def channel_num(label):
    return int(re.search(r'_Ch([1-8])', label).group(1))


def convert(path, outdir, sfx=False):
    fname = os.path.basename(path)
    lines = open(path, encoding='utf-8').read().split('\n')
    drums = set(int(re.match(r'\s*drum_note\s+(\d+)', l).group(1)) for l in lines if re.match(r'\s*drum_note\s', l))
    kit = next((k for k in (0, 1, 2) if drums <= set(KITS[k])), None)
    if kit is None:
        sys.exit('%s: no drum kit holds instruments %s' % (fname, sorted(drums)))

    scope = None
    pp = 0
    out = []
    chans = {}
    alts = {}
    stem = None
    in_ch3 = False
    for l in lines:
        l = l.split(';')[0].rstrip()
        if not l.strip():
            out.append('')
            continue
        m = re.match(r'^([A-Za-z_][A-Za-z0-9_]*)::?$', l)
        if m:
            scope = m.group(1)
            out.append(scope + ':')
            pp = 0  # toggle_perfect_pitch state, per channel entry
            c = re.match(r'^((?:Music|SFX)_[A-Za-z0-9_]+?)_Ch([1-8])(_AlternateStart)?$', scope)
            if c:
                stem = stem or c.group(1)
                (alts if c.group(3) else chans)[int(c.group(2))] = scope
            if re.search(r'_Ch[1-8]', scope):
                in_ch3 = channel_num(scope) in (3, 7)
            continue
        m = re.match(r'^\.([A-Za-z0-9_]+):?$', l)
        if m:
            out.append('%s.%s:' % (scope, m.group(1)))
            continue
        if not l.startswith('\t'):
            sys.exit('%s: unexpected line %r' % (fname, l))
        cmd, _, args = l.strip().partition(' ')
        args = args.strip()
        args = re.sub(r'(?<![A-Za-z0-9_])\.([A-Za-z0-9_]+)', lambda mm: '%s.%s' % (scope, mm.group(1)), args)
        for a, b in SHARP.items():
            args = args.replace(a, b)
        if cmd == 'toggle_perfect_pitch':
            pp ^= 1
            out.append('\tpitch_offset %d' % pp)
            continue
        if cmd == 'execute_music':
            if re.search(r'_Ch[5-8]', scope or ''):
                out.append('\ttoggle_sfx')
            continue
        if cmd == 'stereo_panning':
            a, b = [x.strip().lstrip('%') for x in args.split(',')]
            out.append('\t.byte stereo_panning_cmd, 0b%s%s' % (a, b))
            continue
        if cmd == 'drum_note':
            n, ln = [x.strip() for x in args.split(',')]
            out.append('\tdrum_note %d, %s' % (KITS[kit][int(n)], ln))
            continue
        if cmd == 'note_type' and in_ch3:
            parts = [x.strip() for x in args.split(',')]
            if len(parts) == 3 and int(parts[2]) >= 5:
                sys.exit('%s: channel 3 wave %s is not supported' % (fname, parts[2]))
        out.append('\t%s %s' % (cmd, args) if args else '\t' + cmd)

    if not chans:
        sys.exit('%s: no Music_*_ChN:: or SFX_*_ChN: labels found' % fname)
    headers = [(stem, [chans[k] for k in sorted(chans)])]
    if alts:
        # channels without an alternate start use the normal one
        headers.append((stem + 'Alt', [alts.get(k, chans[k]) for k in sorted(chans)]))

    tail = ['', '@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.']
    stubs = set()
    for _, chlist in headers:
        for lab in chlist:
            if lab in stubs:
                continue
            stubs.add(lab)
            n = channel_num(lab)
            hw = n + 4 if sfx and n <= 4 else n
            tail.append('gbs_%s:' % lab)
            tail.append('\tgbs_switch %d' % (hw - 1))
            if hw != n:
                tail.append('\ttoggle_sfx')
            if n == 4 or (n == 8 and drums):
                tail.append('\ttoggle_noise %d' % kit)
            tail.append('\tsound_jump %s' % lab)
    for name, chlist in headers:
        hws = [channel_num(l) + 4 if sfx and channel_num(l) <= 4 else channel_num(l) for l in chlist]
        prio = ', 5' if max(hws) > 4 else ''
        tail += ['', '\t.align 2', 'gbs_%s:' % name, '\tchannel_count %d%s' % (len(chlist), prio)]
        for hw, lab in zip(hws, chlist):
            tail.append('\tchannel %d, %s' % (hw, lab))

    head = ['\t.include "asm/macros/asm.inc"', '\t.include "asm/macros/gbs.inc"', '',
            '@ Converted from pret/pokered audio/%s/%s' % ('sfx' if stem.startswith('SFX_') else 'music', fname), '', '\t.section .rodata']
    for name, _ in headers:
        head.append('\t.global gbs_%s' % name)
    head.append('')
    dest = os.path.join(outdir, 'gbs_rby_' + os.path.splitext(fname)[0] + '.s')
    with open(dest, 'w', encoding='utf-8') as f:
        f.write('\n'.join(head + out + tail) + '\n')
    return dest, ['gbs_' + h[0] for h in headers], kit


def main():
    p = argparse.ArgumentParser(description='Convert pokered music to GB SOUNDS songs.')
    p.add_argument('songs', nargs='+', help='pokered audio/music/*.asm or audio/sfx/*.asm files')
    p.add_argument('--sfx', action='store_true', help='move music channels 1-4 to the sound effect channels 5-8 (for fanfares)')
    p.add_argument('-o', '--outdir', default='sound/songs/gbs', help='output folder (default: sound/songs/gbs)')
    a = p.parse_args()
    for s in a.songs:
        dest, headers, kit = convert(s, a.outdir, a.sfx)
        print('%s -> %s  headers: %s  drum kit: %d' % (s, dest, ' '.join(headers), kit))


if __name__ == '__main__':
    main()
