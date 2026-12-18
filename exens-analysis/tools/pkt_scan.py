"""Find byte needles in a large binary and print the printable strings around them.

Usage:
    python pkt_scan.py FILE NEEDLE [NEEDLE ...] [--window 512] [--limit 20]

Prints, per hit: file offset, the printable run that contains the hit, and the
neighbouring printable runs from the same window. Read-only.
"""

import argparse
import re
import sys

PRINTABLE = re.compile(rb"[\x20-\x7e]{4,}")


def runs(blob):
    return [(m.start(), m.group().decode("ascii", "replace"))
            for m in PRINTABLE.finditer(blob)]


def main(argv):
    ap = argparse.ArgumentParser()
    ap.add_argument("path")
    ap.add_argument("needles", nargs="+")
    ap.add_argument("--window", type=int, default=512)
    ap.add_argument("--limit", type=int, default=20)
    args = ap.parse_args(argv[1:])

    with open(args.path, "rb") as f:
        blob = f.read()
    print("%s: %d bytes" % (args.path, len(blob)))

    for needle in args.needles:
        raw = needle.encode()
        hits = 0
        start = 0
        print("\n=== %s ===" % needle)
        while True:
            i = blob.find(raw, start)
            if i < 0:
                break
            hits += 1
            start = i + 1
            if hits > args.limit:
                continue
            lo = max(0, i - args.window)
            hi = min(len(blob), i + len(raw) + args.window)
            near = runs(blob[lo:hi])
            print("offset 0x%x  (%d hits so far)" % (i, hits))
            for off, s in near:
                mark = ">>" if lo + off <= i < lo + off + len(s) + 4 else "  "
                print("  %s +0x%-6x %s" % (mark, lo + off, s[:160]))
        print("total hits: %d" % hits)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
