"""Grep printable strings inside a binary, with file offsets.

Usage:
    python bin_grep.py FILE PATTERN [PATTERN ...] [--ignore-case] [--limit 50]
    python bin_grep.py FILE --run-at 0x4a8e74a

--run-at prints every printable run inside the 8 KiB block that holds the
offset, without truncation; use it for the concatenated name registries.

Read-only.
"""

import argparse
import re
import sys

WINDOW = 8192


def ascii_runs(blob):
    return [(m.start(), m.group()[:-1].decode("ascii"))
            for m in re.finditer(rb"[\x20-\x7e]{4,}\x00", blob)]


def utf16_runs(blob):
    out = []
    for m in re.finditer(rb"(?:[\x20-\x7e]\x00){4,}", blob):
        out.append((m.start(), m.group().decode("utf-16-le")))
    return out


def main(argv):
    ap = argparse.ArgumentParser()
    ap.add_argument("path")
    ap.add_argument("patterns", nargs="*")
    ap.add_argument("--ignore-case", action="store_true")
    ap.add_argument("--limit", type=int, default=50)
    ap.add_argument("--min", type=int, default=6)
    ap.add_argument("--run-at", type=lambda s: int(s, 0))
    args = ap.parse_args(argv[1:])

    with open(args.path, "rb") as f:
        blob = f.read()
    print("%s: %d bytes" % (args.path, len(blob)))

    if args.run_at is not None:
        off = args.run_at
        lo = max(0, off - WINDOW)
        hi = min(len(blob), off + WINDOW)
        block = blob[lo:hi]
        for start, text in sorted(ascii_runs(block) + utf16_runs(block)):
            abs_off = lo + start
            if abs_off - len(text) > off + 64 or abs_off > off + 64:
                continue
            print("0x%x (%d chars)\n%s" % (abs_off, len(text), text))
        return 0

    if not args.patterns:
        raise SystemExit("give a pattern or --run-at")
    flags = re.IGNORECASE if args.ignore_case else 0
    regex = re.compile("|".join("(?:%s)" % p for p in args.patterns), flags)
    hits = 0
    for start, text in sorted(ascii_runs(blob) + utf16_runs(blob)):
        if len(text) < args.min:
            continue
        if regex.search(text):
            hits += 1
            if hits <= args.limit:
                print("0x%-8x %s" % (start, text[:400]))
    print("hits: %d" % hits)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
