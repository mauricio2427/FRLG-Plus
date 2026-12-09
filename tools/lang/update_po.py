#!/usr/bin/env python3
"""Refresh a language catalog with every _("...") string found in the C sources.

Usage: update_po.py [lang]        (default: es)

- New strings are added with an empty msgstr (= not translated yet).
- Existing translations are kept.
- Strings no longer in the sources are moved to lang/<lang>/obsolete.po,
  so no translation work is ever lost.
- Prints how many strings are translated.
"""

import glob
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from lang_common import REPO, Entry, read_po, write_po, scan_c_strings  # noqa: E402

HEADER = [
    "Translation catalog for the C strings of FRLG-Plus.",
    "",
    "msgid/msgstr hold the raw decomp text: keep escapes like \\n \\p \\l and",
    "{PLAYER} exactly as in the source. Empty msgstr = use the English text.",
    "Add a msgctxt \"<source file>\" entry to translate one file differently.",
    "Regenerate with: python3 tools/lang/update_po.py",
]


def source_files():
    files = []
    for pat in ("src/**/*.c", "src/**/*.h", "include/**/*.h"):
        files += glob.glob(os.path.join(REPO, pat), recursive=True)
    return sorted(os.path.relpath(f, REPO).replace("\\", "/") for f in files)


def main():
    lang = sys.argv[1] if len(sys.argv) > 1 else "es"
    po_path = os.path.join(REPO, "lang", lang, "strings.po")
    old = read_po(po_path)
    old_by_key = {e.key: e for e in old}

    found = {}   # msgid -> refs, in first-seen order
    for rel in source_files():
        with open(os.path.join(REPO, rel), encoding="utf-8", errors="replace") as f:
            text = f.read()
        for _s, _e, msgid, _d in scan_c_strings(text):
            if msgid:
                found.setdefault(msgid, [])
                if rel not in found[msgid]:
                    found[msgid].append(rel)

    entries = []
    for msgid, refs in found.items():
        e = old_by_key.get((None, msgid)) or Entry(msgid)
        e.refs = refs
        entries.append(e)
        # context-specific overrides stay right after their generic entry
        for o in old:
            if o.ctxt is not None and o.msgid == msgid:
                entries.append(o)

    kept = {e.key for e in entries}
    obsolete = [e for e in old if e.key not in kept and e.msgstr]
    write_po(po_path, entries, HEADER)
    if obsolete:
        obs_path = os.path.join(REPO, "lang", lang, "obsolete.po")
        prev = read_po(obs_path)
        seen = {e.key for e in obsolete}
        write_po(obs_path, obsolete + [e for e in prev if e.key not in seen],
                 ["Translations whose English text no longer exists in the sources."])

    done = sum(1 for e in entries if e.msgstr and not e.fuzzy)
    print("%s: %d/%d strings translated (%d obsolete moved aside)" % (po_path, done, len(entries), len(obsolete)))


if __name__ == "__main__":
    main()
