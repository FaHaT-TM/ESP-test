"""Split a concatenated packet-name blob and find pointers into it.

Usage:
    python pkt_names.py FILE --off 0x4a8e74a [--split exbo.] [--pointers]

--split prints the blob cut at every occurrence of the marker, one name per
line with its file offset. --pointers searches the whole file for 8-byte
little-endian values that point inside the blob. Read-only.
"""

import argparse
import re
import struct
import sys

from pkt_refs import Pe

PRINTABLE = re.compile(rb"[\x20-\x7e]{4,}")


def blob_bounds(blob, off):
    start = off
    while start > 0 and 0x20 <= blob[start - 1] < 0x7f:
        start -= 1
    end = off
    while end < len(blob) and 0x20 <= blob[end] < 0x7f:
        end += 1
    return start, end


def main(argv):
    ap = argparse.ArgumentParser()
    ap.add_argument("path")
    ap.add_argument("--off", type=lambda s: int(s, 0), required=True)
    ap.add_argument("--split", default="exbo.")
    ap.add_argument("--pointers", action="store_true")
    ap.add_argument("--max", type=int, default=400)
    args = ap.parse_args(argv[1:])

    with open(args.path, "rb") as f:
        blob = f.read()
    pe = Pe(blob)
    start, end = blob_bounds(blob, args.off)
    print("blob file 0x%x..0x%x, %d bytes" % (start, end, end - start))

    text = blob[start:end].decode("latin-1")
    parts = text.split(args.split)
    print("names %d, split on %r" % (len(parts) - 1, args.split))
    pos = start
    for i, part in enumerate(parts):
        if i:
            pos += len(args.split)
        if part:
            print("  0x%-8x %s%s" % (pos, args.split if i else "", part[:200]))
        pos += len(part)
        if i >= args.max:
            print("  ... truncated at %d" % args.max)
            break

    if not args.pointers:
        return 0

    lo_va, _ = pe.off_to_va(start)
    hi_va, _ = pe.off_to_va(end - 1)
    print("\nblob VA 0x%x..0x%x; scanning stored pointers" % (lo_va, hi_va + 1))
    found = 0
    for i in range(0, len(blob) - 8, 8):
        val = struct.unpack_from("<Q", blob, i)[0]
        if lo_va <= val < hi_va:
            tgt, _ = pe.va_to_off(val)
            s = blob[tgt:tgt + 70].decode("latin-1")
            print("  stored at file 0x%-8x -> blob+0x%-6x %s" % (
                i, val - lo_va, s.split("exbo.")[0][:70]))
            found += 1
            if found > 60:
                print("  ... more pointers omitted")
                break
    print("pointers into blob: %d" % found)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
