#!/usr/bin/env python3
"""Import text from Shinichi999's "Pokémon Rojo Fuego (LATAM Spanish)" v4.0
(romhacking.net translation #6311) into the decomp's Spanish files.

The patch is applied in memory to the official Spanish ROM, then the
patched ROM and the official English ROM are walked in parallel:

  * name tables (species, moves, abilities, items + item descriptions)
    -> lang/es/strings.po (entries whose msgid is the English name)
  * every map's scripts (header -> events/map scripts -> script bytecode)
    -> each English text is matched to the hack's label with the same
       bytes, and the LATAM text at the same place in the script is
       written to that label in <file>.es.inc

Nothing is written for texts that the hack changed (their English bytes
no longer match vanilla) or for scripts whose structure differs between
the ROMs; those keep the English text and a "@ TODO" marker.

Usage:
  extract_latam.py --en EN.gba --es-base ES.gba --ips LATAM.ips [--maps PalletTown,...] [--names] [--stats]
"""

import argparse
import glob
import hashlib
import os
import re
import sys
from collections import Counter, defaultdict

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from lang_common import REPO, Charmap, Entry, read_po, write_po, read_string, use_source_names  # noqa: E402

SHA1_EN = "41cb23d8dccc8ebd7c649cd8fbb58eeace6e2fdc"      # Pokemon - FireRed Version (USA)
SHA1_ES = "ab8f6bfe0ccdaf41188cd015c8c74c314d02296a"      # Pokemon - Edicion Rojo Fuego (Spain)

# Table locations in the two ROMs (fixed: the inputs are checked by SHA-1).
MAP_GROUPS = {"en": 0x3526A8, "la": 0x34D48C}
NAME_TABLES = [
    # (what, en start, latam start, stride, count, hack source file)
    ("species", 0x245EE0, 0x240C68, 11, 412, "src/data/text/species_names.h"),
    ("moves", 0x247094, 0x241E1C, 13, 355, "src/data/text/move_names.h"),
    ("abilities", 0x24FC40, 0x24AA24, 13, 78, "src/data/text/abilities.h"),
    ("items", 0x3DB028, 0x3D458C, 44, 375, "src/data/items.h"),
    ("trainer classes", 0x23E558, 0x2392E0, 13, 107, "src/data/text/trainer_class_names.h"),
]
ITEM_DESC_OFFSET = 20
# Pokédex entries: categoryName[12] at 0, description pointer at 16, 36 bytes each.
POKEDEX = (0x44E850, 0x4485A4, 36, 387, "src/data/pokemon/pokedex_entries.h")

ROM = 0x08000000
JAPANESE = re.compile("[぀-ヿ]")   # leftover Japanese strings are never imported


# ------------------------------------------------------------------ ROMs

def apply_ips(base, ips):
    rom = bytearray(base)
    i = 5
    assert ips[:5] == b"PATCH"
    while ips[i:i + 3] != b"EOF":
        off = int.from_bytes(ips[i:i + 3], "big")
        size = int.from_bytes(ips[i + 3:i + 5], "big")
        i += 5
        if size == 0:
            rl = int.from_bytes(ips[i:i + 2], "big")
            data = bytes([ips[i + 2]]) * rl
            i += 3
        else:
            data = ips[i:i + size]
            i += size
        if off + len(data) > len(rom):
            rom.extend(b"\xFF" * (off + len(data) - len(rom)))
        rom[off:off + len(data)] = data
    return bytes(rom)


def load(path, sha1):
    data = open(path, "rb").read()
    got = hashlib.sha1(data).hexdigest()
    if got != sha1:
        sys.exit("%s: SHA-1 %s, expected %s" % (path, got, sha1))
    return data


def u32(r, a):
    return int.from_bytes(r[a:a + 4], "little")


def u16(r, a):
    return int.from_bytes(r[a:a + 2], "little")


def ptr(r, a):
    v = u32(r, a)
    return v - ROM if ROM <= v < ROM + len(r) else None


# ------------------------------------------------------------------ script walker

def script_lengths():
    """Command lengths of the vanilla FRLG script engine (opcodes 0x00-0xD5)."""
    src = open(os.path.join(REPO, "asm", "macros", "event.inc"), encoding="utf-8").read()
    lens = {}
    for name, body in re.findall(r"\.macro\s+(\w+)[^\n]*\n(.*?)\.endm", src, re.S):
        lines = [l.split("@")[0].strip() for l in body.split("\n")]
        lines = [l for l in lines if l]
        if not lines:
            continue
        m = re.match(r"\.byte\s+0x([0-9a-fA-F]+)$", lines[0])
        if not m:
            continue
        size = 0
        for l in lines:
            if l.startswith(".byte"):
                size += l.count(",") + 1
            elif l.startswith(".2byte"):
                size += 2 * (l.count(",") + 1)
            elif l.startswith(".4byte"):
                size += 4 * (l.count(",") + 1)
            else:
                size = None
                break
        if size:
            lens.setdefault(int(m.group(1), 16), size)
    special = {
        0x39: 8, 0x3A: 8, 0x3B: 8, 0x3C: 3, 0x3D: 8, 0x3E: 8, 0x3F: 8, 0x40: 8, 0x41: 8,
        0x4F: 7, 0x50: 9, 0x51: 3, 0x52: 5, 0x53: 3, 0x54: 5, 0x55: 3, 0x56: 5,
        0x58: 5, 0x59: 5, 0x7D: 4, 0x7E: 2, 0x7F: 4, 0x80: 4, 0x81: 4, 0x82: 4,
        0x83: 4, 0x84: 4, 0x85: 6, 0xA8: 6, 0xA9: 5, 0xBF: 6, 0xC4: 8, 0xC6: 4,
        0xD1: 8, 0xD4: 6,
    }
    lens.update(special)
    return {k: v for k, v in lens.items() if k <= 0xD5}


# trainerbattle type -> kinds of the pointers that follow (T = text, S = script)
TRAINERBATTLE = {0: "TT", 1: "TTS", 2: "TTS", 3: "T", 4: "TTT", 5: "TT",
                 6: "TTTS", 7: "TTT", 8: "TTTS", 9: "TT"}


class Walker:
    def __init__(self, rom, lens):
        self.rom = rom
        self.lens = lens
        self.visited = set()

    def texts(self, start):
        """Texts reached from a script, in execution order, plus a shape signature."""
        out, shape = [], []
        stack = [start]
        while stack:
            pc = stack.pop()
            while pc is not None and pc not in self.visited:
                self.visited.add(pc)
                r = self.rom
                op = r[pc]
                n = self.lens.get(op)
                shape.append(op)
                if op == 0x5C:
                    kinds = TRAINERBATTLE.get(r[pc + 1])
                    if kinds is None:
                        shape.append(-1)
                        break
                    targets = []
                    for k, kind in enumerate(kinds):
                        p = ptr(r, pc + 6 + 4 * k)
                        if p is None:
                            continue
                        if kind == "T":
                            out.append(p)
                        else:
                            targets.append(p)
                    stack.extend(reversed(targets))
                    pc += 6 + 4 * len(kinds)
                    continue
                if n is None:
                    shape.append(-1)
                    break
                if op in (0x02, 0x03, 0x0C, 0x0D, 0x08):        # end/return/ram/gotostd
                    break
                if op == 0x05:                                   # goto
                    pc = ptr(r, pc + 1)
                    continue
                if op == 0x04:                                   # call
                    t = ptr(r, pc + 1)
                    if t is not None:
                        stack.append(pc + n)
                        pc = t
                        continue
                elif op in (0x06, 0x07):                         # goto_if / call_if
                    t = ptr(r, pc + 2)
                    if t is not None:
                        stack.append(t)
                elif op == 0x0F and r[pc + 1] == 0:              # loadword 0, text
                    p = ptr(r, pc + 2)
                    if p is not None:
                        out.append(p)
                elif op == 0x67:                                 # message
                    p = ptr(r, pc + 1)
                    if p is not None:
                        out.append(p)
                elif op == 0x85:                                 # bufferstring
                    p = ptr(r, pc + 2)
                    if p is not None:
                        out.append(p)
                pc += n
        return out, shape


def map_roots(rom, header):
    """Entry scripts of a map, in a fixed order."""
    roots = []
    events = ptr(rom, header + 4)
    scripts = ptr(rom, header + 8)
    if scripts is not None:
        i = scripts
        while rom[i] != 0 and i < scripts + 64:
            t = ptr(rom, i + 1)
            if rom[i] in (2, 4):
                j = t
                while j is not None and u16(rom, j) != 0:
                    roots.append(ptr(rom, j + 4))
                    j += 8
            else:
                roots.append(t)
            i += 5
    if events is not None:
        n_obj, n_warp, n_coord, n_bg = rom[events:events + 4]
        objs, coords, bgs = ptr(rom, events + 4), ptr(rom, events + 12), ptr(rom, events + 16)
        for k in range(n_obj if objs is not None else 0):
            roots.append(ptr(rom, objs + 24 * k + 16))
        for k in range(n_coord if coords is not None else 0):
            roots.append(ptr(rom, coords + 16 * k + 12))
        for k in range(n_bg if bgs is not None else 0):
            if rom[bgs + 12 * k + 5] <= 4:
                roots.append(ptr(rom, bgs + 12 * k + 8))
    return roots


def map_headers(rom, table):
    groups = []
    g = 0
    while True:
        p = ptr(rom, table + 4 * g)
        if p is None or g >= 64:
            break
        groups.append(p)
        g += 1
    out = {}
    for gi, gp in enumerate(groups):
        end = groups[gi + 1] if gi + 1 < len(groups) else gp + 4 * 64
        m = 0
        while gp + 4 * m < end:
            h = ptr(rom, gp + 4 * m)
            if h is None or ptr(rom, h) is None:
                break
            ev = ptr(rom, h + 4)
            if ev is None or max(rom[ev:ev + 4]) > 64:   # past the end of the table
                break
            out[(gi, m)] = h
            m += 1
    return out


# ------------------------------------------------------------------ hack text files

LABEL = re.compile(r"^(\w+)::?\s*(?:@.*)?$")
STRING = re.compile(r'^\s*\.string\s+"((?:[^"\\]|\\.)*)"')


def parse_text_file(path):
    """[(label, text)] for every label made only of .string lines."""
    out = []
    label, parts = None, []
    with open(path, encoding="utf-8") as f:
        for line in f:
            m = LABEL.match(line.rstrip())
            if m:
                if label and parts:
                    out.append((label, "".join(parts)))
                label, parts = m.group(1), []
                continue
            s = STRING.match(line)
            if s and label:
                parts.append(s.group(1))
            elif line.strip() and not line.strip().startswith("@") and label:
                if parts:
                    out.append((label, "".join(parts)))
                label, parts = None, []
    if label and parts:
        out.append((label, "".join(parts)))
    return out


def existing_translations(es_path):
    """Labels of an .es.inc that are not marked '@ TODO'."""
    todo = set()
    with open(es_path, encoding="utf-8") as f:
        prev = ""
        for line in f:
            m = LABEL.match(line.rstrip())
            if m and prev.strip().startswith("@ TODO"):
                todo.add(m.group(1))
            prev = line
    return {label: text[:-1] if text.endswith("$") else text
            for label, text in parse_text_file(es_path) if label not in todo}


def text_files():
    files = glob.glob(os.path.join(REPO, "data", "maps", "*", "text.inc"))
    files += glob.glob(os.path.join(REPO, "data", "text", "*.inc"))
    return sorted(f for f in files if not re.search(r"\.\w\w\.inc$", f))


def format_string_lines(text, indent):
    parts = re.split(r"(?<=\\[nlp])", text + "$")
    return ['%s.string "%s"' % (indent, p) for p in parts if p]


def write_es_inc(path, translations):
    """Write <file>.es.inc next to path: same labels, translated where known."""
    with open(path, encoding="utf-8", newline="") as f:
        src = f.read()
    nl = "\r\n" if "\r\n" in src else "\n"
    lines = src.split(nl)
    out = []
    i = 0
    done = todo = 0
    while i < len(lines):
        line = lines[i]
        m = LABEL.match(line.rstrip())
        if not m:
            out.append(line)
            i += 1
            continue
        out.append(line)
        i += 1
        block = []
        while i < len(lines) and STRING.match(lines[i]):
            block.append(lines[i])
            i += 1
        tr = translations.get(m.group(1))
        if tr is not None and block:
            indent = re.match(r"^(\s*)", block[0]).group(1)
            out += format_string_lines(tr, indent)
            done += 1
        else:
            if block:
                out.insert(len(out) - 1, "@ TODO: sin traducir")
                todo += 1
            out += block
    es = path[:-len(".inc")] + ".es.inc"
    with open(es, "w", encoding="utf-8", newline="") as f:
        f.write(nl.join(out))
    return es, done, todo


# ------------------------------------------------------------------ main

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--en", required=True)
    ap.add_argument("--es-base", required=True)
    ap.add_argument("--ips", required=True)
    ap.add_argument("--maps", default="", help="comma-separated map folders to write (data/maps/<name>), or 'all'")
    ap.add_argument("--names", action="store_true", help="import name tables into lang/es/strings.po")
    ap.add_argument("--code", action="store_true",
                    help="import C strings (battle messages, menus...) found through the code into lang/es/strings.po")
    ap.add_argument("--inc", default="",
                    help="comma-separated data/text files (help_system,fame_checker...) whose texts the "
                         "code reaches through tables; writes their .es.inc")
    ap.add_argument("--stats", action="store_true", help="report coverage over all maps without writing")
    a = ap.parse_args()

    cm = Charmap()
    en = load(a.en, SHA1_EN)
    la = apply_ips(load(a.es_base, SHA1_ES), open(a.ips, "rb").read())

    if a.names:
        import_names(cm, en, la)
    if a.code:
        import_code_strings(cm, en, la)
    if a.inc:
        import_inc_files(cm, en, la, [n for n in a.inc.split(",") if n])

    if a.maps == "all":
        wanted = sorted(os.path.basename(os.path.dirname(p))
                        for p in glob.glob(os.path.join(REPO, "data", "maps", "*", "text.inc")))
    else:
        wanted = [m for m in a.maps.split(",") if m]
    if wanted or a.stats:
        import_maps(cm, en, la, wanted, a.stats)


def import_names(cm, en, la):
    found = defaultdict(lambda: defaultdict(Counter))   # msgid-bytes -> file -> Counter(latam)
    for what, e0, l0, stride, count, src in NAME_TABLES:
        for k in range(1, count):
            eb = read_string(en, e0 + k * stride, stride + 1)
            lb = read_string(la, l0 + k * stride, stride + 1)
            found[eb][src][cm.decode(lb)] += 1
            if what == "items":
                ep, lp = ptr(en, e0 + k * stride + ITEM_DESC_OFFSET), ptr(la, l0 + k * stride + ITEM_DESC_OFFSET)
                if ep is not None and lp is not None:
                    found[read_string(en, ep)][src][cm.decode(read_string(la, lp))] += 1
    e0, l0, stride, count, src = POKEDEX
    for k in range(1, count):
        eb = read_string(en, e0 + k * stride, 12)
        found[eb][src][cm.decode(read_string(la, l0 + k * stride, 12))] += 1
        ep, lp = ptr(en, e0 + k * stride + 16), ptr(la, l0 + k * stride + 16)
        if ep is not None and lp is not None:
            # descriptions live in their own header: use whichever file has them
            found[read_string(en, ep)][None][cm.decode(read_string(la, lp))] += 1

    po_path = os.path.join(REPO, "lang", "es", "strings.po")
    entries = read_po(po_path)
    if not entries:
        sys.exit("lang/es/strings.po is empty: run tools/lang/update_po.py first")
    by_bytes = defaultdict(list)
    for e in entries:
        if e.ctxt is None:
            try:
                by_bytes[cm.encode(e.msgid) + b"\xFF"].append(e)
            except (KeyError, ValueError):
                pass

    # Names are imported per source file (msgctxt): the same English word can
    # need a different, shorter translation elsewhere (e.g. a Pokédex category).
    added, skipped = 0, 0
    extra = []
    existing = {e.key for e in entries}
    for eb, per_file in found.items():
        targets = by_bytes.get(eb)
        if not targets:
            skipped += 1
            continue
        e = targets[0]
        if JAPANESE.search(e.msgid):
            continue
        for f, c in per_file.items():
            for g in (e.refs if f is None else [f]):
                if g not in e.refs or (g, e.msgid) in existing:
                    continue
                extra.append(Entry(e.msgid, c.most_common(1)[0][0], ctxt=g, comments=["LATAM v4.0"]))
                existing.add((g, e.msgid))
                added += 1
    if extra:
        idx = {id(e): i for i, e in enumerate(entries)}
        for x in reversed(extra):
            base = next(e for e in entries if e.ctxt is None and e.msgid == x.msgid)
            entries.insert(idx[id(base)] + 1, x)
    header = []
    with open(po_path, encoding="utf-8") as f:
        for line in f:
            if not line.startswith("#") or line.startswith("#:") or line.startswith("#,"):
                break
            header.append(line[1:].strip())
    write_po(po_path, entries, header)
    print("names: %d translated, %d not in the hack's sources" % (added, skipped))


# ------------------------------------------------------------------ C strings via code

CODE_END = 0x160000   # end of the code in both ROMs (data starts after it)
WINDOW = 32


def _masked_code(rom):
    """Code region with every pointer-looking word blanked, so that code
    which only differs in the addresses it refers to compares equal."""
    m = bytearray(rom[:CODE_END + 64])
    for o in range(0, len(m) - 3, 4):
        v = int.from_bytes(m[o:o + 4], "little")
        if ROM <= v < ROM + len(rom) or 0x02000000 <= v < 0x03008000:
            m[o:o + 4] = b"\xEE\xEE\xEE\xEE"
    return bytes(m)


def code_literal_pairs(en, la):
    """Map each English literal-pool word pointing to data to the LATAM
    word in the same place of the same function."""
    me, ml = _masked_code(en), _masked_code(la)
    index = defaultdict(list)
    for p in range(0, len(ml) - WINDOW, 2):
        index[ml[p:p + WINDOW]].append(p)
    pairs = {}
    for o in range(0, CODE_END, 4):
        v = ptr(en, o)
        if v is None or v < CODE_END:
            continue
        for back in (WINDOW - 4, 0, WINDOW - 12, WINDOW // 2):
            s = o - back
            hits = index.get(me[s:s + WINDOW]) if s >= 0 else None
            if hits and len(hits) == 1:
                if ptr(la, hits[0] + back) is not None:
                    pairs[o] = hits[0] + back
                break
    return pairs


def import_code_strings(cm, en, la):
    po_path = os.path.join(REPO, "lang", "es", "strings.po")
    entries = read_po(po_path)
    by_bytes = {}
    for e in entries:
        if e.ctxt is None:
            try:
                by_bytes.setdefault(cm.encode(e.msgid) + b"\xFF", e)
            except (KeyError, ValueError):
                pass
    found = literal_string_pairs(cm, en, la, {b: e.msgid for b, e in by_bytes.items()})
    added = 0
    for eb, c in found.items():
        e = by_bytes[eb]
        if not e.msgstr:
            e.msgstr = use_source_names(cm, c.most_common(1)[0][0], e.msgid)
            e.comments = [x for x in e.comments if not x.startswith("LATAM")] + ["LATAM v4.0"]
            added += 1
    header = []
    with open(po_path, encoding="utf-8") as f:
        for line in f:
            if not line.startswith("#") or line.startswith("#:") or line.startswith("#,"):
                break
            header.append(line[1:].strip())
    write_po(po_path, entries, header)
    print("code strings: %d matched, %d newly translated" % (len(found), added))


def import_inc_files(cm, en, la, names):
    files = {}
    wanted = {}
    for name in names:
        path = os.path.join(REPO, "data", "text", name + ".inc")
        files[path] = parse_text_file(path)
        for label, t in files[path]:
            try:
                b = cm.encode(t)
            except (KeyError, ValueError):
                continue
            wanted.setdefault(b if b.endswith(b"\xFF") else b + b"\xFF", t)
    found = literal_string_pairs(cm, en, la, wanted)
    for path, items in files.items():
        tr = {}
        for label, t in items:
            b = cm.encode(t)
            b = b if b.endswith(b"\xFF") else b + b"\xFF"
            if b in found:
                src = t[:-1] if t.endswith("$") else t
                tr[label] = use_source_names(cm, found[b].most_common(1)[0][0], src)
        es_path = path[:-len(".inc")] + ".es.inc"
        if os.path.exists(es_path):
            tr.update(existing_translations(es_path))
        es, done, todo = write_es_inc(path, tr)
        print("%s: %d translated, %d TODO" % (os.path.relpath(es, REPO), done, todo))


def literal_string_pairs(cm, en, la, wanted, every=None):
    """Pair English strings (wanted: bytes ending in 0xFF -> source text) with
    LATAM ones, starting from the code's literal pools and the tables they
    point to. Returns {bytes: Counter(latam text)}."""
    def text(rom, a):
        if a is None:
            return None
        try:
            b = read_string(rom, a, 1200)
        except ValueError:
            return None
        return b

    def skeleton(s):
        return re.findall(r"\{[^}]*\}", s)

    found = defaultdict(Counter)

    def pair(ea, lb):
        eb = text(en, ea)
        if eb is not None and every is not None and eb not in wanted:
            lt = text(la, lb)
            if lt is not None:
                every[eb] = cm.decode(lt)
        if eb is None or eb not in wanted:
            return False
        lt = text(la, lb)
        if lt is None:
            return False
        ls = cm.decode(lt)
        if JAPANESE.search(ls) or JAPANESE.search(wanted[eb]):
            return False
        # same placeholders ({PLAYER}, {B_ATK_NAME_WITH_PREFIX}...) in both;
        # Spanish may put them in another order ("{X}'s {Y}" -> "{Y} de {X}")
        if "{0x" in ls or sorted(skeleton(cm.decode(eb))) != sorted(skeleton(ls)):
            return False
        found[eb][ls] += 1
        anchors[ea] = lb
        return True

    anchors = {}

    walked = set()

    def walk(ea, lb, depth):
        # a table (battle messages, menu items, help topics...): walk it
        # while both agree; entries may point to further tables
        if (ea, lb) in walked:
            return
        walked.add((ea, lb))
        for k in range(0, 4096, 4):
            pe, pl = ptr(en, ea + k), ptr(la, lb + k)
            if (pe is None) != (pl is None):
                break
            if pe is not None and not pair(pe, pl) and depth:
                walk(pe, pl, depth - 1)

    for o, l in code_literal_pairs(en, la).items():
        ea, lb = ptr(en, o), ptr(la, l)
        if not pair(ea, lb):
            walk(ea, lb, 1)

    # Strings of one source file sit next to each other, in the same order, in
    # both ROMs: the strings between two paired ones pair up one to one.
    def strings_between(rom, a, b):
        out = []
        i = rom.index(b"\xFF", a) + 1
        while i < b:
            out.append(i)
            i = rom.index(b"\xFF", i) + 1
        return out if i == b else None

    gaps = 0
    keys = sorted(anchors)
    for a1, a2 in zip(keys, keys[1:]):
        b1, b2 = anchors[a1], anchors[a2]
        if not (0 < a2 - a1 < 4096 and 0 < b2 - b1 < 8192):
            continue
        es, ls = strings_between(en, a1, a2), strings_between(la, b1, b2)
        if es is None or ls is None or len(es) != len(ls):
            continue
        for x, y in zip(es, ls):
            if x not in anchors and pair(x, y):
                gaps += 1
    print("strings: %d more found between paired strings" % gaps)
    return found


def import_maps(cm, en, la, wanted, stats):
    lens = script_lengths()
    # English bytes -> [(file, label)] over the hack's text files
    index = defaultdict(list)
    for path in text_files():
        for label, text in parse_text_file(path):
            try:
                index[cm.encode(text)].append((path, label))   # text already ends in '$'
            except (KeyError, ValueError):
                pass

    eh, lh = map_headers(en, MAP_GROUPS["en"]), map_headers(la, MAP_GROUPS["la"])
    per_file = defaultdict(lambda: defaultdict(Counter))   # path -> label -> Counter(latam text)
    map_files = defaultdict(set)                            # map -> text files its scripts use
    roots_ok = roots_bad = 0
    for key in sorted(eh):
        if key not in lh:
            continue
        er, lr = map_roots(en, eh[key]), map_roots(la, lh[key])
        if len(er) != len(lr):
            roots_bad += len(er)
            continue
        we, wl = Walker(en, lens), Walker(la, lens)
        for a_, b_ in zip(er, lr):
            if a_ is None or b_ is None:
                continue
            te, se = we.texts(a_)
            tl, sl = wl.texts(b_)
            # The LATAM patch inserted a few commands (e.g. delays); that is fine
            # as long as the same number of texts is shown.
            if len(te) != len(tl):
                roots_bad += 1
                continue
            roots_ok += 1
            for x, y in zip(te, tl):
                try:
                    eb, lb = read_string(en, x), read_string(la, y)
                except ValueError:
                    continue
                for path, label in index.get(eb, ()):
                    per_file[path][label][cm.decode(lb)] += 1
                    map_files[key].add(path)

    total_labels = sum(len(parse_text_file(p)) for p in text_files())
    matched = sum(len(v) for v in per_file.values())
    print("scripts paired: %d ok, %d skipped (structure differs)" % (roots_ok, roots_bad))
    print("hack text labels with a LATAM translation: %d of %d" % (matched, total_labels))
    if stats:
        return

    # A map's own text.inc plus the shared files (data/text/*.inc) its scripts use.
    to_write = set()
    for name in wanted:
        path = os.path.join(REPO, "data", "maps", name, "text.inc")
        if not os.path.exists(path):
            print("no such map text file: " + path)
            continue
        to_write.add(path)
        for files in map_files.values():
            if path in files:
                to_write |= {f for f in files if os.sep + "text" + os.sep in f or "/text/" in f}
    for path in sorted(to_write):
        tr = {label: c.most_common(1)[0][0] for label, c in per_file.get(path, {}).items()}
        es_path = path[:-len(".inc")] + ".es.inc"
        if os.path.exists(es_path):
            # never lose work: labels already translated in the .es.inc win
            tr.update(existing_translations(es_path))
        if not tr:
            continue   # nothing from the patch (e.g. a map added by the hack)
        es, done, todo = write_es_inc(path, tr)
        print("%s: %d translated, %d TODO" % (os.path.relpath(es, REPO), done, todo))


if __name__ == "__main__":
    main()
