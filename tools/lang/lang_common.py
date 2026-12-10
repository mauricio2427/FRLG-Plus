"""Shared helpers for the localization tools: charmap and PO catalogs.

The catalogs are PO-like files, but msgid/msgstr hold the *raw decomp
source text* of a string (exactly what sits between the quotes of a
_("...") call), so escapes such as \\n, \\p, \\l and {PLAYER} are kept
as written in the source and never unescaped.
"""

import os
import re

REPO = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", ".."))


# ---------------------------------------------------------------- charmap

# Argument bytes taken by each 0xFC text command (see charmap.txt).
FC_ARGS = {0x05: 1, 0x06: 1, 0x08: 1, 0x0B: 2, 0x0C: 1, 0x0D: 1, 0x0E: 1,
           0x10: 2, 0x11: 1, 0x12: 1, 0x13: 1, 0x14: 1}

class Charmap:
    def __init__(self, path=os.path.join(REPO, "charmap.txt")):
        self.chars = {}      # char -> bytes
        self.consts = {}     # NAME -> bytes
        self.dec = {}        # byte -> char (first entry wins)
        self.dec_consts = {} # bytes -> NAME (multi-byte control codes)
        self.colors = {}     # byte -> color NAME
        self.symbols = {}    # byte -> single-byte text symbol NAME (SUPER_ER, LV...)
        section = None
        with open(path, encoding="utf-8") as f:
            for raw in f:
                line = raw.split("@")[0].rstrip() if not raw.lstrip().startswith("'@'") else raw.rstrip()
                if raw.startswith("@"):
                    low = raw.lower()
                    if "colors" in low:
                        section = "colors"
                    elif "fonts" in low:
                        section = "fonts"
                    continue
                m = re.match(r"^'(.+)'\s*=\s*((?:[0-9A-Fa-f]{2}\s*)+)$", line.strip())
                if m:
                    ch = m.group(1)
                    if ch == "\\'":
                        ch = "'"
                    b = bytes(int(x, 16) for x in m.group(2).split())
                    self.chars.setdefault(ch, b)
                    if len(b) == 1:
                        self.dec.setdefault(b[0], ch)
                    continue
                m = re.match(r"^(\w+)\s*=\s*((?:[0-9A-Fa-f]{2}\s*)+)$", line.strip())
                if m:
                    b = bytes(int(x, 16) for x in m.group(2).split())
                    self.consts.setdefault(m.group(1), b)
                    if section == "colors" and len(b) == 1:
                        self.colors.setdefault(b[0], m.group(1))
                    elif section is None and len(b) == 1:
                        self.symbols.setdefault(b[0], m.group(1))
                    elif len(b) >= 2:
                        self.dec_consts.setdefault(b, m.group(1))
        # Keypad icons (F8 xx) share their bytes with song constants: text means the icon.
        for name, b in self.consts.items():
            if len(b) == 2 and b[0] == 0xF8 and (name.endswith("_BUTTON") or name.startswith("DPAD_")):
                self.dec_consts[b] = name

    # Source text -> bytes (subset of preproc's syntax; enough to compare strings).
    def encode(self, s):
        out = bytearray()
        i = 0
        while i < len(s):
            c = s[i]
            if c == "\\":
                n = s[i + 1]
                if n in "nlp":
                    out.append({"n": 0xFE, "l": 0xFA, "p": 0xFB}[n])
                elif n in "\"'\\":
                    out += self.chars[n]
                else:
                    raise ValueError("unknown escape \\" + n)
                i += 2
            elif c == "{":
                j = s.index("}", i)
                for tok in s[i + 1:j].split():
                    if tok in self.consts:
                        out += self.consts[tok]
                    elif tok.lower().startswith("0x"):
                        v = int(tok, 16)
                        out += v.to_bytes(max(1, (len(tok) - 1) // 2), "little")
                    elif tok.isdigit():
                        out.append(int(tok))
                    else:
                        raise ValueError("unknown constant " + tok)
                i = j + 1
            elif c == "$":
                out.append(0xFF)
                i += 1
            else:
                out += self.chars[c]
                i += 1
        return bytes(out)

    # Bytes (up to 0xFF) -> source text, without the final '$'.
    def decode(self, b):
        out = []
        i = 0
        names = {0xFE: "\\n", 0xFA: "\\l", 0xFB: "\\p"}
        while i < len(b) and b[i] != 0xFF:
            x = b[i]
            if x in names:
                out.append(names[x]); i += 1; continue
            if x in (0xF8, 0xF9) and i + 1 < len(b):    # keypad icons, extra symbols ({A_BUTTON}, {CIRCLE_1}...)
                name = self.dec_consts.get(b[i:i + 2])
                out.append("{%s}" % name if name else "{0x%02X 0x%02X}" % (x, b[i + 1])); i += 2; continue
            if x == 0xFD and i + 1 < len(b):
                name = self.dec_consts.get(b[i:i + 2])
                out.append("{%s}" % name if name else "{0x%02X 0x%02X}" % (x, b[i + 1])); i += 2; continue
            if x == 0xFC:
                cmd = b[i + 1]
                if cmd in (1, 2, 3):
                    name = self.dec_consts[bytes([0xFC, cmd])]
                    col = self.colors.get(b[i + 2], "0x%02X" % b[i + 2])
                    out.append("{%s %s}" % (name, col)); i += 3; continue
                if cmd == 4:
                    cols = " ".join(self.colors.get(c, "0x%02X" % c) for c in b[i + 2:i + 5])
                    out.append("{COLOR_HIGHLIGHT_SHADOW %s}" % cols); i += 5; continue
                name = self.dec_consts.get(bytes([0xFC, cmd]))
                nargs = FC_ARGS.get(cmd, 0)
                args = "".join(" 0x%02X" % a for a in b[i + 2:i + 2 + nargs])
                out.append("{%s%s}" % (name, args) if name else "{0xFC 0x%02X%s}" % (cmd, args))
                i += 2 + nargs
                continue
            if b[i:i + 2] == b"\x53\x54":
                out.append("{PKMN}"); i += 2; continue
            if b[i:i + 5] == b"\x55\x56\x57\x58\x59":
                out.append("{POKEBLOCK}"); i += 5; continue
            ch = self.dec.get(x)
            # Bytes shared by a Japanese glyph and a Latin symbol ({SUPER_ER},
            # {LV}...): Western text means the symbol.
            if ch is not None and "぀" <= ch <= "ヿ" and x in self.symbols:
                out.append("{%s}" % self.symbols[x]); i += 1; continue
            if ch is None:
                out.append("{0x%02X}" % x)
            elif ch in ('"', "\\"):
                out.append("\\" + ch)
            else:
                out.append(ch)
            i += 1
        return "".join(out)


def use_source_names(cm, translated, english):
    """Rename {...} codes in a decoded translation to the names the English
    source uses for the same bytes ({UNKNOWN_STR} -> {B_BUFF1} in battle text)."""
    names = {}
    for tok in re.findall(r"\{[^}]*\}", english):
        try:
            names.setdefault(cm.encode(tok), tok)
        except (KeyError, ValueError):
            pass

    def sub(m):
        try:
            return names.get(cm.encode(m.group(0)), m.group(0))
        except (KeyError, ValueError):
            return m.group(0)
    return re.sub(r"\{[^}]*\}", sub, translated)


def read_string(rom, addr, limit=4096):
    end = rom.index(b"\xFF", addr, addr + limit)
    return bytes(rom[addr:end + 1])


# ---------------------------------------------------------------- PO files

_QUOTED = re.compile(r'"((?:[^"\\]|\\.)*)"')


class Entry:
    def __init__(self, msgid, msgstr="", ctxt=None, refs=None, comments=None, fuzzy=False):
        self.msgid = msgid
        self.msgstr = msgstr
        self.ctxt = ctxt
        self.refs = refs or []
        self.comments = comments or []
        self.fuzzy = fuzzy

    @property
    def key(self):
        return (self.ctxt, self.msgid)


def read_po(path):
    entries = []
    if not os.path.exists(path):
        return entries
    cur = {}
    field = None

    def flush():
        if "msgid" in cur:
            e = Entry(cur["msgid"], cur.get("msgstr", ""), cur.get("msgctxt"),
                      cur.get("refs"), cur.get("comments"), cur.get("fuzzy", False))
            entries.append(e)
        cur.clear()

    with open(path, encoding="utf-8") as f:
        for line in f:
            line = line.rstrip("\r\n")
            if not line.strip():
                flush(); field = None
                continue
            if line.startswith("#~"):
                continue
            if line.startswith("#:"):
                if "msgid" in cur:
                    flush()
                cur.setdefault("refs", []).extend(line[2:].split())
                continue
            if line.startswith("#,"):
                if "msgid" in cur:
                    flush()
                cur["fuzzy"] = "fuzzy" in line
                continue
            if line.startswith("#"):
                if "msgid" in cur:
                    flush()
                cur.setdefault("comments", []).append(line[1:].strip())
                continue
            m = re.match(r"^(msgctxt|msgid|msgstr)\s+(.*)$", line)
            if m:
                field = m.group(1)
                if field == "msgctxt" and "msgid" in cur:
                    flush()
                cur[field] = "".join(_QUOTED.findall(m.group(2)))
                continue
            if line.startswith('"') and field:
                cur[field] += "".join(_QUOTED.findall(line))
    flush()
    return entries


def _po_lines(s):
    # Split long strings after the text's own line breaks for readability.
    parts = re.split(r"(?<=\\[nlp])", s)
    parts = [p for p in parts if p]
    if len(parts) <= 1:
        return ['"%s"' % s]
    return ['""'] + ['"%s"' % p for p in parts]


def write_po(path, entries, header):
    os.makedirs(os.path.dirname(path), exist_ok=True)
    with open(path, "w", encoding="utf-8", newline="\n") as f:
        for h in header:
            f.write("# " + h + "\n" if h else "#\n")
        f.write("\n")
        for e in entries:
            for c in e.comments:
                f.write("# " + c + "\n")
            if e.refs:
                f.write("#: " + " ".join(e.refs) + "\n")
            if e.fuzzy:
                f.write("#, fuzzy\n")
            if e.ctxt is not None:
                f.write('msgctxt "%s"\n' % e.ctxt)
            for i, l in enumerate(_po_lines(e.msgid)):
                f.write(("msgid " if i == 0 else "") + l + "\n")
            for i, l in enumerate(_po_lines(e.msgstr)):
                f.write(("msgstr " if i == 0 else "") + l + "\n")
            f.write("\n")


def catalog(entries):
    """(ctxt, msgid) -> msgstr for translated, non-fuzzy entries."""
    return {e.key: e.msgstr for e in entries if e.msgstr and not e.fuzzy}


# ---------------------------------------------------------------- _("...") scanning

def scan_c_strings(text, start=0):
    """Yield (start, end, msgid, double_underscore) for each _("...") call.

    Mirrors preproc's rules: '_' or '__' not preceded by an identifier
    character, then '(' and one or more string literals, then ')'.
    Comments must already be stripped (cpp output) or skipped by caller.
    """
    n = len(text)
    i = start
    in_str = None
    while i < n:
        c = text[i]
        if in_str:
            if c == "\\":
                i += 2; continue
            if c == in_str:
                in_str = None
            i += 1
            continue
        if c in "\"'":
            in_str = c; i += 1; continue
        if c == "/" and text.startswith("//", i):
            i = text.find("\n", i); i = n if i < 0 else i; continue
        if c == "/" and text.startswith("/*", i):
            j = text.find("*/", i + 2); i = n if j < 0 else j + 2; continue
        if c == "_" and (i == 0 or not (text[i - 1].isalnum() or text[i - 1] == "_")):
            j = i + 1
            dbl = False
            if j < n and text[j] == "_":
                dbl = True; j += 1
            while j < n and text[j] in " \t\r\n":
                j += 1
            if j < n and text[j] == "(":
                j += 1
                parts = []
                ok = False
                while True:
                    while j < n and text[j] in " \t\r\n":
                        j += 1
                    if j < n and text[j] == '"':
                        m = _QUOTED.match(text, j)
                        if not m:
                            break
                        parts.append(m.group(1)); j = m.end()
                    elif j < n and text[j] == ")" and parts:
                        ok = True; j += 1
                        break
                    else:
                        break
                if ok:
                    yield i, j, "".join(parts), dbl
                    i = j
                    continue
        i += 1
