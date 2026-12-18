#!/usr/bin/env python3
"""Print printable context around marker strings in a dump region."""
import sys
from pathlib import Path

def printable(b):
    return "".join(chr(c) if 32 <= c < 127 else "." for c in b)

def scan(path, markers, before=128, after=512):
    data = Path(path).read_bytes()
    print("=== %s (%d bytes) ===" % (path, len(data)))
    for m in markers:
        mb = m.encode()
        start = 0
        while True:
            i = data.find(mb, start)
            if i < 0: break
            lo = max(0, i-before); hi = min(len(data), i+after)
            chunk = data[lo:hi]
            print("\n--- %r @ +0x%x (ctx 0x%x..0x%x) ---" % (m, i, lo, hi))
            # dump in 64-byte rows with offset
            for r in range(0, len(chunk), 64):
                row = chunk[r:r+64]
                hexs = " ".join("%02x" % b for b in row)
                print("0x%06x  %-191s |%s|" % (lo+r, hexs, printable(row)))
            start = i + len(mb)

if __name__ == "__main__":
    markers = ["PacketCBListDriversResponse", "PacketBCListDrivers", "ListDrivers"]
    for p in sys.argv[1:]:
        scan(p, markers)
