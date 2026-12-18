#!/usr/bin/env python3
"""Difference the same field across two dumps of one game run.

    python klass_xor.py pair    A.bin B.bin 0x<off> [--at 0x40] [--width 8]
    python klass_xor.py windows A.bin B.bin 0x<off> [--at 0x40]
    python klass_xor.py scan    A.bin B.bin 0x<class> [--start 0x10] [--stop 0x400]
                                                      [--limit 200]

`pair` prints both 8-byte words, their XOR, the popcount and the bit range that
moved. The constant part of a field cancels; only the payload stays.

`scan` uses the same class word in both dumps, keeps the object offsets present
in both, and scores every 4-byte slot:
    static      no instance changed
    payload     most instances changed, few bits each  <- the coordinate
    pointer     most instances changed, most bits       <- an oop
    mixed       changed in half the instances

All addresses are dump byte offsets. va = base + offset.
"""

import argparse
import sys

import numpy as np

from klass_scan import census, iter_slots, region

LIMIT = 200


def words(mm, off, n, dtype=np.uint32, size=4):
    return np.frombuffer(mm, dtype=dtype, count=n, offset=off)


def lit(off, width=8):
    return f"{off // width}"


def class_offsets(path, klass):
    fh, mm, size = region(path)
    out = []
    for start, kw, live in iter_slots(mm, size):
        hit = live & (kw == klass)
        if hit.any():
            out.append((np.flatnonzero(hit) + start) * 8)
    return np.concatenate(out) if out else np.empty(0, dtype=np.int64)


def show_word(a, b, at):
    x = a ^ b
    print(f"offset 0x{at:04X}   size 8")
    print(f"  A 0x{a:016X}  {a:064b}")
    print(f"  B 0x{b:016X}  {b:064b}")
    print(f"  ^ 0x{x:016X}  {x:064b}   popcount {bin(x).count('1')}")
    if x:
        print(f"  moved bits {(x & -x).bit_length() - 1}..{x.bit_length() - 1} (low..high), "
              f"fixed bits mask 0x{~x & 0xFFFFFFFFFFFFFFFF:016X}, "
              f"A with moved bits cleared 0x{a & ~x & 0xFFFFFFFFFFFFFFFF:016X}")
    else:
        print("  no change: this slot did not move between the dumps")
    for name, v in (("A", a), ("B", b)):
        raw = np.uint64(v).tobytes()
        dd = np.frombuffer(raw, dtype=np.float64)[0]
        ff = np.frombuffer(raw[:4], dtype=np.float32)[0]
        hh = np.frombuffer(raw[:2], dtype=np.float16)[0]
        uu = v & 0xFFFF
        print(f"  {name}: f64 {dd:>14.6g}  f32 {ff:>14.6g}  f16 {hh:>10.5g}  "
              f"low16 0x{uu:04X} = {uu}")


def cmd_pair(args):
    fa, ma, sa = region(args.dump_a)
    fb, mb, sb = region(args.dump_b)
    a = int(np.frombuffer(ma, dtype=np.uint64, count=1, offset=args.off + args.at)[0])
    b = int(np.frombuffer(mb, dtype=np.uint64, count=1, offset=args.off + args.at)[0])
    print(f"A {args.dump_a} {sa}   B {args.dump_b} {sb}")
    print(f"object 0x{args.off:012X} field +0x{args.at:X}")
    show_word(a, b, args.at)


def cmd_windows(args):
    fa, ma, sa = region(args.dump_a)
    fb, mb, sb = region(args.dump_b)
    base = (args.off + args.at) & ~3
    print(f"{'off':>8} {'A u32':>10} {'B u32':>10} {'xor':>9} {'bits':>4} "
          f"{'A f32':>13} {'B f32':>13} {'A f16':>9} {'B f16':>9}")
    for delta in range(-16, 17, 4):
        at = base + delta
        if at < 0 or at + 4 > min(sa, sb):
            continue
        ua, ub = int(words(ma, at, 1)[0]), int(words(mb, at, 1)[0])
        x = ua ^ ub
        fa_ = np.frombuffer(np.uint32(ua).tobytes(), dtype=np.float32)[0]
        fb_ = np.frombuffer(np.uint32(ub).tobytes(), dtype=np.float32)[0]
        ha = np.frombuffer(np.uint32(ua).tobytes()[:2], dtype=np.float16)[0]
        hb = np.frombuffer(np.uint32(ub).tobytes()[:2], dtype=np.float16)[0]
        print(f"0x{at:06X} {ua:>10X} {ub:>10X} {x:>9X} {bin(x).count('1'):>4} "
              f"{fa_:>13.6g} {fb_:>13.6g} {ha:>9.4g} {hb:>9.4g}")


def cmd_scan(args):
    klass = int(args.klass, 0)
    ca, _ = census(args.dump_a)
    cb, _ = census(args.dump_b)
    for name, counts, path in (("A", ca, args.dump_a), ("B", cb, args.dump_b)):
        if klass not in counts:
            sys.exit(f"0x{klass:08X} not in {name} ({path}): fewer than 4 instances")
        print(f"{name} instances {counts[klass]}")
    offa = class_offsets(args.dump_a, klass)
    offb = class_offsets(args.dump_b, klass)
    common = np.intersect1d(offa, offb)
    if len(common) < 4:
        sys.exit(f"only {len(common)} object offsets exist in both dumps: "
                 f"the objects were freed or moved; diff two dumps taken closer together")
    if len(common) > args.limit:
        step = len(common) // args.limit
        common = common[::step][:args.limit]
    print(f"object offsets in both dumps {len(common)} (of {len(offa)} / {len(offb)})")

    fa, ma, sa = region(args.dump_a)
    fb, mb, sb = region(args.dump_b)
    stop = min(args.stop, sa - int(common.max()) - 4, sb - int(common.max()) - 4)
    span = ((stop - args.start) // 4) * 4
    n = len(common)
    ua = np.empty((n, span // 4), dtype=np.uint32)
    ub = np.empty((n, span // 4), dtype=np.uint32)
    for i, o in enumerate(common.tolist()):
        ua[i] = np.frombuffer(ma, dtype=np.uint32, count=span // 4,
                              offset=o + args.start)
        ub[i] = np.frombuffer(mb, dtype=np.uint32, count=span // 4,
                              offset=o + args.start)

    rows = []
    for j in range(span // 4):
        at = args.start + j * 4
        x = ua[:, j] ^ ub[:, j]
        changed = x != 0
        n_changed = int(changed.sum())
        moved = int(np.bitwise_or.reduce(x))
        fixed = ~moved & 0xFFFFFFFF
        const = int(ua[0, j]) & fixed if fixed else 0
        if n_changed == 0:
            rows.append((0, at, "static", 0.0, 0, 0, const))
            continue
        pc = np.bitwise_count(x[changed])
        med = float(np.median(pc))
        span = moved.bit_length()
        if n_changed < n // 2:
            kind = "mixed"
        elif med <= 8 and span <= 24:
            kind = "payload"
        else:
            kind = "noise"
        rows.append((n_changed, at, kind, med, moved.bit_length() - 1,
                     (moved & -moved).bit_length() - 1 if moved else 0, const))

    rank = {"payload": 0, "mixed": 1, "noise": 2, "static": 3}
    rows.sort(key=lambda r: (rank[r[2]], -r[0], r[3]))
    print(f"\n{'off':>6} {'kind':>8} {'changed':>11} {'med pop':>8} {'bits':>8}  "
          f"constant bits")
    shown = 0
    for n_changed, at, kind, med, hi, lo, keep in rows:
        print(f"0x{at:04X} {kind:>8} {n_changed:>4}/{n:<6} {med:>8.1f} "
              f"{lo:>3}..{hi:<4} 0x{keep:08X}")
        shown += 1
        if shown >= args.top:
            break


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    sub = ap.add_subparsers(dest="cmd", required=True)

    p = sub.add_parser("pair", help="XOR one field across two dumps")
    p.add_argument("dump_a")
    p.add_argument("dump_b")
    p.add_argument("off", type=lambda s: int(s, 0))
    p.add_argument("--at", type=lambda s: int(s, 0), default=0x40)
    p.set_defaults(fn=cmd_pair)

    w = sub.add_parser("windows", help="same field decoded at eight window positions")
    w.add_argument("dump_a")
    w.add_argument("dump_b")
    w.add_argument("off", type=lambda s: int(s, 0))
    w.add_argument("--at", type=lambda s: int(s, 0), default=0x40)
    w.set_defaults(fn=cmd_windows)

    s = sub.add_parser("scan", help="rank every field of a class by how it moved")
    s.add_argument("dump_a")
    s.add_argument("dump_b")
    s.add_argument("klass")
    s.add_argument("--start", type=lambda x: int(x, 0), default=0x10)
    s.add_argument("--stop", type=lambda x: int(x, 0), default=0x400)
    s.add_argument("--limit", type=int, default=LIMIT)
    s.add_argument("--top", type=int, default=24)
    s.set_defaults(fn=cmd_scan)

    args = ap.parse_args()
    args.fn(args)


if __name__ == "__main__":
    main()
