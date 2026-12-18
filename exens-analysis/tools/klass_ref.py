#!/usr/bin/env python3
"""Walk object references inside one JVM heap dump.

    python klass_ref.py calibrate DUMP 0x676E43A60 [0x676E54918 ...] [--base 0]
    python klass_ref.py holders   DUMP 0x676E43A60 --shift 3 [--base 0] [--max-back 0x400]
    python klass_ref.py object    DUMP 0x676E43A60 --shift 3 [--base 0] [--upto 0x120]
    python klass_ref.py str       DUMP 0x676E43A60 [--at 0x10] [--len 64]

Reference forms handled:
    compressed oop   stored = (target - heap_base) >> 3, 4 bytes (default shift 3)
    raw oop          stored = target,                   8 bytes (shift 0)
`--base` is the heap base when the dump is a flat image; file offset + base = address.

The parent test is the part that has to be strict. A header qualifies only when
its klass word is a class that the census actually saw four times or more. The
usual test -- mark low bits not 11, klass word not zero -- passes ~75 % of all
random 8-aligned slots, so a walk-back finds a fake parent at almost every
reference and the object graph turns into junk. This file refuses that.
"""

import argparse
import mmap
import os
import sys

import numpy as np

from klass_scan import census, iter_slots, region

CHUNK_BYTES = 1 << 26
MIN_KLASS_COUNT = 4
HEAD_MARK = 3                  # low bits 11: not an object header
MAX_BACK = 0x400


class Heap:
    def __init__(self, path):
        self.path = path
        self.fh, self.mm, self.size = region(path)
        counts, _ = census(path)
        self.klass = np.array(sorted(counts), dtype=np.uint32)
        self.klass_set = set(counts)
        if not len(self.klass):
            sys.exit(f"{path}: no class word seen {MIN_KLASS_COUNT} times")

    def u32(self, o):
        return int.from_bytes(self.mm[o:o + 4], "little")

    def u64(self, o):
        return int.from_bytes(self.mm[o:o + 8], "little")

    def known_klass(self, o):
        """klass word of the header at o, or None when o is not a header"""
        if o < 0 or o + 12 > self.size:
            return None
        if (self.u32(o) & HEAD_MARK) == HEAD_MARK:
            return None
        k = self.u32(o + 8)
        return k if k in self.klass_set else None

    def object_at(self, o, max_back=MAX_BACK):
        """nearest 8-aligned header at or below the slot o, with its klass word"""
        head = o & ~7
        while o - head <= max_back:
            if head < 0:
                return None
            k = self.known_klass(head)
            if k is not None:
                return head, k
            head -= 8
        return None

    def chunks(self):
        step = CHUNK_BYTES // 4
        for off in range(0, self.size - 3, CHUNK_BYTES):
            n = min(step, (self.size - off) // 4)
            yield off, np.frombuffer(self.mm, dtype=np.uint32, count=n, offset=off)


def encode(addr, shift):
    return addr >> shift if shift else addr


def calibrate(heap, addrs, base):
    """which encoding does this dump use, and does the dump load flat?"""
    print(f"dump {heap.path} size {heap.size} klass set {len(heap.klass)}")
    for shift in (3, 4, 0):
        want = np.unique(np.array([encode(a - base, shift) for a in addrs],
                                  dtype=np.uint32))
        hits = 0
        for _, w in heap.chunks():
            hits += int(np.isin(w, want).sum())
        print(f"shift {shift}: {hits} slots hold a reference to one of {len(addrs)} targets")
    print("take the shift with the most hits; 0 means raw 8-byte oops")


def holders(heap, addr, shift, base, max_back):
    stored = encode(addr - base, shift)
    out = []
    if shift:
        want = np.uint32(stored & 0xFFFFFFFF)
        for off, w in heap.chunks():
            for i in np.flatnonzero(w == want).tolist():
                out.extend(_parent(heap, off + i * 4, max_back))
    else:
        want = np.uint64(stored)
        for off in range(0, heap.size - 7, CHUNK_BYTES):
            n = min(CHUNK_BYTES // 8, (heap.size - off) // 8)
            v = np.frombuffer(heap.mm, dtype=np.uint64, count=n, offset=off)
            for i in np.flatnonzero(v == want).tolist():
                out.extend(_parent(heap, off + i * 8, max_back))
    return out


def _parent(heap, slot, max_back):
    found = heap.object_at(slot, max_back)
    if found is None:
        return []
    head, klass = found
    field = slot - head
    if field < 0x10:                     # the reference must sit in the body
        return []
    return [(head, klass, field)]


def resolve(heap, value, shift, base):
    """report what a slot's value points at, if anything"""
    if not value:
        return ""
    target = (value << shift) + base if shift else value
    k = heap.known_klass(target)
    if k is not None:
        return f"-> object {target:012X} klass {k:08X}"
    if 0 < target < heap.size:
        return f"-> inside dump {target:012X}, no header"
    return ""


def dump_object(heap, addr, shift, base, upto):
    klass = heap.known_klass(addr)
    if klass is None:
        sys.exit(f"{addr:012X} is not a verified header "
                 f"(mark low bits 11, or klass word not in the census)")
    print(f"object {addr:012X} klass {klass:08X}")
    print(f"{'off':>6} {'u32':>9} {'f32':>14} {'as ref':<34} {'u64 / f64':<26}")
    for o in range(0, upto - 11, 8):
        u = heap.u32(addr + o)
        f = float(np.frombuffer(heap.mm[addr + o:addr + o + 4], dtype=np.float32)[0])
        ref = resolve(heap, u, shift, base)
        if shift == 0:
            ref = resolve(heap, heap.u64(addr + o), 0, base)
        q = heap.u64(addr + o)
        d = float(np.frombuffer(heap.mm[addr + o:addr + o + 8], dtype=np.float64)[0])
        print(f"0x{o:04X} {u:>9X} {f:>14.3f} {ref:<34} 0x{q:016X} {d:>20.6g}")


def read_string(heap, addr, at, length):
    start = addr + at
    if start + length > heap.size:
        sys.exit(f"{start:012X} + {length} runs past end of dump")
    raw = bytes(heap.mm[start:start + length])
    ascii_run = "".join(chr(b) if 32 <= b < 127 else "." for b in raw)
    try:
        wide = raw.decode("utf-16-le", errors="replace")
    except ValueError:
        wide = ""
    wide_clean = "".join(ch if ch.isprintable() else "." for ch in wide)
    print(f"bytes  {start:012X} {length}")
    print(f"ascii  {ascii_run}")
    print(f"utf16  {wide_clean}")


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    sub = ap.add_subparsers(dest="cmd", required=True)

    c = sub.add_parser("calibrate", help="find the reference encoding")
    c.add_argument("dump")
    c.add_argument("addrs", nargs="+", type=lambda s: int(s, 0))
    c.add_argument("--base", default="0")
    c.set_defaults(fn=lambda a: calibrate(Heap(a.dump), a.addrs, int(a.base, 0)))

    h = sub.add_parser("holders", help="objects that reference this address")
    h.add_argument("dump")
    h.add_argument("addr", type=lambda s: int(s, 0))
    h.add_argument("--shift", type=int, default=3, choices=(0, 3, 4))
    h.add_argument("--base", default="0")
    h.add_argument("--max-back", type=lambda s: int(s, 0), default=MAX_BACK)
    h.set_defaults(fn=None)

    o = sub.add_parser("object", help="print one verified object completely")
    o.add_argument("dump")
    o.add_argument("addr", type=lambda s: int(s, 0))
    o.add_argument("--shift", type=int, default=3, choices=(0, 3, 4))
    o.add_argument("--base", default="0")
    o.add_argument("--upto", type=lambda s: int(s, 0), default=0x120)
    o.set_defaults(fn=None)

    s = sub.add_parser("str", help="decode memory at an address as text")
    s.add_argument("dump")
    s.add_argument("addr", type=lambda s: int(s, 0))
    s.add_argument("--at", type=lambda s: int(s, 0), default=0x0)
    s.add_argument("--len", dest="length", type=lambda s: int(s, 0), default=64)
    s.set_defaults(fn=None)

    args = ap.parse_args()
    if args.cmd == "holders":
        heap = Heap(args.dump)
        rows = holders(heap, args.addr, args.shift, int(args.base, 0), args.max_back)
        print(f"target {args.addr:012X} shift {args.shift} "
              f"stored {encode(args.addr - int(args.base, 0), args.shift):X} "
              f"holders {len(rows)}")
        for head, klass, field in rows:
            print(f"holder {head:012X} klass {klass:08X} field +0x{field:X}")
    elif args.cmd == "object":
        dump_object(Heap(args.dump), args.addr, args.shift, int(args.base, 0), args.upto)
    elif args.cmd == "str":
        heap = Heap(args.dump)
        read_string(heap, args.addr, args.at, args.length)
    else:
        args.fn(args)


if __name__ == "__main__":
    main()
