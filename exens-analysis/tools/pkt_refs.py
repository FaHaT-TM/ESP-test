"""PE helpers: file offset to VA, and search for stored pointers to a VA.

Usage:
    python pkt_refs.py FILE --off 0x4a8e74a
    python pkt_refs.py FILE --va 0x1404a8e74a

Prints the section name for the offset, the VA, every 8-byte little-endian
stored pointer to that VA, and the bytes around each hit. Read-only.
"""

import argparse
import struct
import sys

PE32_PLUS = 0x20B
PE32 = 0x10B


class Pe:
    def __init__(self, blob):
        self.blob = blob
        self.e_lfanew = struct.unpack_from("<I", blob, 0x3C)[0]
        assert blob[self.e_lfanew:self.e_lfanew + 4] == b"PE\0\0", "not a PE"
        coff = self.e_lfanew + 4
        self.nsec = struct.unpack_from("<H", blob, coff + 2)[0]
        self.opt_size = struct.unpack_from("<H", blob, coff + 16)[0]
        opt = coff + 20
        magic = struct.unpack_from("<H", blob, opt)[0]
        assert magic in (PE32, PE32_PLUS), "unknown optional header"
        self.base = struct.unpack_from("<Q" if magic == PE32_PLUS else "<I",
                                       blob, opt + 24)[0]
        self.sections = []
        sec = opt + self.opt_size
        for i in range(self.nsec):
            off = sec + i * 40
            name = blob[off:off + 8].rstrip(b"\0").decode("latin-1")
            vsize, vaddr, rawsize, rawptr = struct.unpack_from("<IIII", blob, off + 8)
            self.sections.append((name, vaddr, vsize, rawptr, rawsize))

    def off_to_va(self, off):
        for name, vaddr, vsize, rawptr, rawsize in self.sections:
            if rawptr <= off < rawptr + rawsize:
                return self.base + vaddr + (off - rawptr), name
        return None, None

    def va_to_off(self, va):
        rva = va - self.base
        for name, vaddr, vsize, rawptr, rawsize in self.sections:
            if vaddr <= rva < vaddr + vsize:
                return rawptr + (rva - vaddr), name
        return None, None


def main(argv):
    ap = argparse.ArgumentParser()
    ap.add_argument("path")
    ap.add_argument("--off", type=lambda s: int(s, 0))
    ap.add_argument("--va", type=lambda s: int(s, 0))
    ap.add_argument("--count", type=int, default=10)
    args = ap.parse_args(argv[1:])

    with open(args.path, "rb") as f:
        blob = f.read()
    pe = Pe(blob)
    print("image base 0x%x, sections %d" % (pe.base, len(pe.sections)))
    for name, vaddr, vsize, rawptr, rawsize in pe.sections:
        print("  %-8s rva 0x%-8x vsize %-9d raw 0x%-8x size %d" % (
            name, vaddr, vsize, rawptr, rawsize))

    if args.off is not None:
        va, sec = pe.off_to_va(args.off)
        print("off 0x%x -> va 0x%x (%s)" % (args.off, va or 0, sec))
    else:
        va = args.va
        off, sec = pe.va_to_off(va)
        print("va 0x%x -> off 0x%x (%s)" % (va, off or 0, sec))

    needle = struct.pack("<Q", va)
    hits = 0
    start = 0
    while True:
        i = blob.find(needle, start)
        if i < 0:
            break
        hits += 1
        start = i + 1
        print("\nptr at file 0x%x" % i)
        lo = max(0, i - 96)
        hi = min(len(blob), i + 160)
        for row in range(lo, hi, 16):
            chunk = blob[row:row + 16]
            text = "".join(chr(c) if 32 <= c < 127 else "." for c in chunk)
            print("  %08x  %-47s  %s" % (row,
                                         " ".join("%02x" % c for c in chunk),
                                         text))
        if hits >= args.count:
            break
    print("\nstored pointers: %d" % hits)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
