#!/usr/bin/env python3
"""Make the assembly pick up translated text files.

For every `.include "path/file.inc"` in data/*.s that has a translated
sibling `path/file.<lang>.inc`, the include is wrapped as

    .ifdef SPANISH
    .include "path/file.es.inc"
    .else
    .include "path/file.inc"
    .endif

so only one of the two ends up in the ROM. Wrappers whose translated file
was deleted are unwrapped again. Safe to run any number of times.

Usage: sync_asm_includes.py [--check]
  --check  only report whether the files are up to date (exit 1 if not)
"""

import glob
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from lang_common import REPO  # noqa: E402

LANGS = {"es": "SPANISH"}

WRAPPED = re.compile(
    r'^(?P<ind>[ \t]*)\.ifdef (?P<sym>\w+)\r?\n'
    r'[ \t]*\.include "(?P<tr>[^"]+)"\r?\n'
    r'[ \t]*\.else\r?\n'
    r'[ \t]*\.include "(?P<en>[^"]+)"\r?\n'
    r'[ \t]*\.endif[ \t]*(?=\r?\n|$)', re.M)
PLAIN = re.compile(r'^(?P<ind>[ \t]*)\.include "(?P<en>[^"]+\.inc)"[ \t]*(?=\r?\n|$)', re.M)


def translated(en):
    base = en[:-len(".inc")]
    for code, sym in LANGS.items():
        tr = "%s.%s.inc" % (base, code)
        if os.path.exists(os.path.join(REPO, tr)):
            return tr, sym
    return None


def process(text, nl):
    text = WRAPPED.sub(lambda m: '%s.include "%s"' % (m.group("ind"), m.group("en")), text)

    def wrap(m):
        en = m.group("en")
        if re.search(r"\.(%s)\.inc$" % "|".join(LANGS), en):
            return m.group(0)
        t = translated(en)
        if not t:
            return m.group(0)
        ind = m.group("ind")
        return nl.join([
            "%s.ifdef %s" % (ind, t[1]),
            '%s.include "%s"' % (ind, t[0]),
            "%s.else" % ind,
            '%s.include "%s"' % (ind, en),
            "%s.endif" % ind,
        ])
    return PLAIN.sub(wrap, text)


def main():
    check = "--check" in sys.argv
    stale = []
    for path in sorted(glob.glob(os.path.join(REPO, "data", "*.s"))):
        with open(path, encoding="utf-8", newline="") as f:
            text = f.read()
        nl = "\r\n" if "\r\n" in text else "\n"
        new = process(text, nl)
        if new != text:
            stale.append(os.path.relpath(path, REPO))
            if not check:
                with open(path, "w", encoding="utf-8", newline="") as f:
                    f.write(new)
    for s in stale:
        print(("out of date: " if check else "updated: ") + s)
    if check and stale:
        sys.exit(1)


if __name__ == "__main__":
    main()
