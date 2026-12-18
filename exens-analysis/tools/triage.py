"""Quick look at a dump: strings in a range, regex grep, locate a literal.

Usage:
    python triage.py range <file> 0x770000 0x7a0000 [--min 6]
    python triage.py grep <file> "regex"
    python triage.py where <dump dir> "text to find"
"""

import re
import sys
from pathlib import Path

ASCII_RE = re.compile(rb"[\x20-\x7e]{4,}")
WIDE_RE = re.compile(rb"(?:[\x20-\x7e]\x00){4,}")


def main(argv):
    if len(argv) < 4:
        print(__doc__)
        return 2
    cmd = argv[1]

    if cmd == "range":
        path, lo, hi = Path(argv[2]), int(argv[3], 0), int(argv[4], 0)
        minlen = int(argv[argv.index("--min") + 1]) if "--min" in argv else 6
        seen = set()
        for m in ASCII_RE.finditer(path.read_bytes()[lo:hi]):
            s = m.group().decode("latin-1")
            if len(s) >= minlen and s not in seen:
                seen.add(s)
                print("%08x  %s" % (lo + m.start(), s))
        return 0

    if cmd == "grep":
        rx = re.compile(argv[3].encode(), re.I)
        blob = Path(argv[2]).read_bytes()
        for m in ASCII_RE.finditer(blob):
            if rx.search(m.group()):
                print("%08x  a  %s" % (m.start(), m.group().decode("latin-1")))
        for m in WIDE_RE.finditer(blob):
            if rx.search(m.group()):
                print("%08x  w  %s" % (m.start(), m.group().decode("utf-16-le", "replace")))
        return 0

    if cmd == "where":
        dump = Path(argv[2])
        files = [dump / "image.bin"] if (dump / "image.bin").exists() else []
        files += sorted((dump / "regions").glob("*.bin"))
        for pat, kind in ((argv[3].encode("latin-1"), "a"), (argv[3].encode("utf-16-le"), "w")):
            for p in files:
                for m in re.finditer(re.escape(pat), p.read_bytes()):
                    print("%s:%08x:%s:%s" % (p.name, m.start(), kind, argv[3]))
        return 0

    print(__doc__)
    return 2


if __name__ == "__main__":
    sys.exit(main(sys.argv))
