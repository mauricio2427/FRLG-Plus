#!/usr/bin/env python3
"""Replace _("...") strings in a preprocessed C file (.i) with their translation.

Usage: translate_c.py <catalog.po> <file.i>   (the file is rewritten in place)

Run by the Makefile between cpp and preproc in non-English builds.
Lookup order: (msgctxt = source file, msgid), then (no msgctxt, msgid).
Untranslated strings are left as they are, so the English text is used.
"""

import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from lang_common import read_po, catalog, scan_c_strings  # noqa: E402

_LINEMARK = re.compile(r'^#\s*(?:line\s+)?\d+\s+"([^"]*)"', re.M)


def main():
    po_path, ipath = sys.argv[1], sys.argv[2]
    cat = catalog(read_po(po_path))
    if not cat:
        return
    with open(ipath, encoding="utf-8", newline="") as f:
        text = f.read()

    marks = [(m.start(), m.group(1).replace("\\\\", "/").replace("\\", "/")) for m in _LINEMARK.finditer(text)]
    mi = 0
    cur_file = None
    out = []
    last = 0
    for start, end, msgid, dbl in scan_c_strings(text):
        while mi < len(marks) and marks[mi][0] < start:
            cur_file = marks[mi][1]
            mi += 1
        tr = cat.get((cur_file, msgid))
        if tr is None:
            tr = cat.get((None, msgid))
        if tr is None:
            continue
        newlines = text.count("\n", start, end)
        out.append(text[last:start])
        out.append('%s("%s")' % ("__" if dbl else "_", tr))
        out.append("\n" * newlines)  # keep line numbers stable
        last = end
    if not out:
        return
    out.append(text[last:])
    with open(ipath, "w", encoding="utf-8", newline="") as f:
        f.write("".join(out))


if __name__ == "__main__":
    main()
