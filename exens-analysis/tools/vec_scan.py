#!/usr/bin/env python3
"""Find world-position vectors across a whole heap dump, and settle the list
with two dumps taken from the same run.

    python vec_scan.py scan A.bin [--limit 100000] [--top 40] [--csv out.csv]
    python vec_scan.py diff A.bin B.bin [--limit 100000] [--top 40] [--csv out.csv]
    python vec_scan.py name DUMP 0x<obj> [--len-at 0x104] [--chars-at 0x108]

Filters, each one aimed at a shape your list shows:
    range     the largest component must fit inside a world, default 100000
    duplicate x and z must not be one value and its own copy, default 1 %
    y         a flat 0.0 beside a live x is marked, not dropped: your own real
              row has y = 0.0, so a hard drop would delete it
    trend     values sorted by address: a counter climbs in one direction, real
              positions scatter. Printed as the share of steps that reverse

`diff` is the one that settles it. Same object offsets in both dumps, keep only
vectors whose value changed. A counter changes too, but it changes on every
object; a position changes only on the objects that moved.
"""

import argparse
import heapq
import sys

import numpy as np

from klass_scan import census, iter_slots, region

BATCH = 1 << 16
SPAN_DEFAULT = 0x100
MIN_KLASS = 0xF0000000   # every class word in the two dumps starts 0xF8
MIN_COUNT = 32           # a repeated data word makes a fake class of size a few


class Finder:
    def __init__(self, path, limit=100000, min_mag=1.0, dup=0.01, lens="both",
                 klass_min=MIN_KLASS, klass_count=MIN_COUNT, span=SPAN_DEFAULT):
        self.lens = lens
        self.path = path
        self.fh, self.mm, self.size = region(path)
        self.limit = limit
        self.min_mag = min_mag
        self.dup = dup
        self.span = span
        counts, _ = census(path)
        real = sorted(k for k, c in counts.items()
                      if k >= klass_min and c >= klass_count)
        self.klass = np.array(real, dtype=np.uint32)
        if not len(self.klass):
            sys.exit(f"{path}: no class word above 0x{klass_min:X} with {klass_count} "
                     f"instances; lower --klass-min or --klass-count")
        self.counts = counts

    def heads(self):
        """batches of verified object headers: klass membership is the test"""
        if not hasattr(self, "u8"):
            self.u8 = np.frombuffer(self.mm, dtype=np.uint8, count=self.size)
        buf = np.empty(0, dtype=np.int64)
        for start, kw, live in iter_slots(self.mm, self.size):
            if live.any():
                cand = kw[live]
                keep = np.isin(cand, self.klass)
                if keep.any():
                    idx = np.flatnonzero(live)[keep]
                    buf = np.concatenate([buf, (idx + start) * 8])
            while len(buf) >= BATCH:
                yield buf[:BATCH], self.mm
                buf = buf[BATCH:]
        if len(buf):
            yield buf, self.mm

    def rows(self):
        """yield (address, klass, off, lens, x, y, z) for every filtered vector"""
        stop = self.size - self.span
        for heads, mm in self.heads():
            heads = heads[heads + self.span <= stop]
            if not len(heads):
                continue
            idx = heads[:, None] + np.arange(self.span, dtype=np.int64)
            raw = self.u8[idx]
            pairs = (("f64", 8), ("f32", 4))
            if self.lens != "both":
                pairs = tuple(p for p in pairs if p[0] == self.lens)
            for lens, width in pairs:
                mat = raw.view(np.float64 if width == 8 else np.float32)
                for j in range(0x10 // width, (self.span - 2 * width) // width):
                    x = mat[:, j].astype(np.float64)
                    y = mat[:, j + 1].astype(np.float64)
                    z = mat[:, j + 2].astype(np.float64)
                    ok = self.filter(x, y, z)
                    if not ok.any():
                        continue
                    sel = np.flatnonzero(ok)
                    for i in sel.tolist():
                        yield (int(heads[i]), int(self.klass_of(heads[i])), j * width,
                               lens, float(x[i]), float(y[i]), float(z[i]))

    def klass_of(self, head):
        return int.from_bytes(self.mm[head + 8:head + 12], "little")

    def filter(self, x, y, z):
        with np.errstate(all="ignore"):
            finite = np.isfinite(x) & np.isfinite(y) & np.isfinite(z)
            mag = np.maximum(np.maximum(np.abs(x), np.abs(y)), np.abs(z))
            # a denormal is a pointer read through a float lens, not a place
            ok = finite & (mag <= self.limit) & (mag >= self.min_mag)
            ax = np.abs(x)
            ok &= np.abs(x - z) >= ax * self.dup
            ok &= np.abs(x - y) >= ax * self.dup
            # one live value between two zeros is not a triple; a denormal
            # beside a big value is the other half of the same float
            nz = ((np.abs(x) >= 1e-3).astype(np.int8) + (np.abs(y) >= 1e-3).astype(np.int8)
                  + (np.abs(z) >= 1e-3).astype(np.int8))
            ok &= nz >= 2
            return ok


def trend_of(rows):
    """share of address-sorted steps where the value reverses direction"""
    s = sorted(rows, key=lambda r: r[0])
    if len(s) < 3:
        return 1.0
    v = np.array([r[4] for r in s], dtype=np.float64)
    d = np.sign(np.diff(v))
    d = d[d != 0]
    if len(d) < 2:
        return 0.0
    return float((d[1:] != d[:-1]).mean())


def score(row):
    """rank: three live components first, then a live height, then reach"""
    _, _, _, lens, x, y, z = row
    nz = (abs(x) >= 1e-3) + (abs(y) >= 1e-3) + (abs(z) >= 1e-3)
    return (-int(nz), 0 if abs(y) >= 1e-3 else 1, -abs(x), lens == "f64")


def emit(rows, top, path, only_changed=None):
    rows = sorted(rows, key=score)
    print(f"{'vec':>14} {'base':>14} {'klass':>10} {'off':>5} {'lens':>4} "
          f"{'X':>12} {'Y':>12} {'Z':>12}  flags")
    for row in rows[:top]:
        addr, klass, off, lens, x, y, z = row
        flags = []
        if y == 0.0 and x != 0.0:
            flags.append("y=0")
        if only_changed is not None:
            flags.append(f"moved {only_changed.get(addr + off, 0.0):.3f}")
        print(f"0x{addr:012X} 0x{addr + off:012X} 0x{klass:08X} "
              f"+0x{off:03X} {lens:>4} {x:>12.1f} {y:>12.1f} {z:>12.1f}  "
              f"{' '.join(flags)}")
    if path:
        with open(path, "w", encoding="utf-8") as fh:
            fh.write("addr,base,klass,off,lens,x,y,z\n")
            for addr, klass, off, lens, x, y, z in rows:
                fh.write(f"0x{addr:X},0x{addr + off:X},0x{klass:08X},0x{off:X},"
                         f"{lens},{x!r},{y!r},{z!r}\n")
        print(f"\nwrote {len(rows)} rows to {path}")


def cmd_scan(args):
    finder = Finder(args.dump, args.limit, args.min_mag, lens=args.lens,
                    klass_min=args.klass_min, klass_count=args.klass_count)
    keep = []
    n = 0
    for row in finder.rows():
        n += 1
        key = score(row) + (row[4],)
        if len(keep) < args.keep:
            heapq.heappush(keep, (key, n, row))
        elif key > keep[0][0]:
            heapq.heapreplace(keep, (key, n, row))
    rows = [r for _, _, r in keep]
    print(f"{args.dump}: candidates passing the filters {n}, kept {len(rows)}")
    print(f"trend over address {trend_of(rows):.2f} "
          f"(0.00 = climbs with allocation, 0.50 = scatters)")
    emit(rows, args.top, args.csv)


def cmd_diff(args):
    a = Finder(args.dump_a, args.limit, args.min_mag, lens=args.lens,
               klass_min=args.klass_min, klass_count=args.klass_count)
    b_stats = Finder(args.dump_b, args.limit, args.min_mag, lens=args.lens,
                     klass_min=args.klass_min, klass_count=args.klass_count)
    keep = []
    seen = 0
    moved = {}
    for row in a.rows():
        seen += 1
        addr, klass, off, lens, x, y, z = row
        width = 8 if lens == "f64" else 4
        at = addr + off
        if at + 3 * width > b_stats.size:
            continue
        dtype = np.float64 if width == 8 else np.float32
        bx, by, bz = (np.frombuffer(b_stats.mm, dtype=dtype, count=1, offset=at + k * width)[0]
                      for k in range(3))
        delta = np.hypot(float(bx) - x, float(bz) - z)
        if not np.isfinite(delta) or delta < args.min_move:
            continue
        moved[at] = delta
        if delta > args.max_move:
            continue
        key = (min(delta, 1000.0), score(row)[0], -abs(x - z) / max(abs(x), 1.0))
        if len(keep) < args.keep:
            heapq.heappush(keep, (key, seen, row))
        elif key > keep[0][0]:
            heapq.heapreplace(keep, (key, seen, row))
    rows = [r for _, _, r in keep]
    if not rows:
        sys.exit("no vector changed between the dumps inside the move limit: "
                 "either nothing moved, or the dumps are from different runs")
    print(f"{args.dump_a} vs {args.dump_b}: candidates {seen}, "
          f"changed {len(moved)}, under {args.max_move:g} units {len(rows)}")
    emit(rows, args.top, args.csv, only_changed=moved)


def cmd_name(args):
    fh, mm, size = region(args.dump)
    obj = args.addr
    klass = int.from_bytes(mm[obj + 8:obj + 12], "little")
    length = int.from_bytes(mm[obj + args.len_at:obj + args.len_at + 4], "little")
    print(f"object 0x{obj:012X} klass 0x{klass:08X} length at "
          f"+0x{args.len_at:X} = {length}")
    if not 0 < length < 256:
        sys.exit(f"length {length} is not a string length: wrong --len-at")
    start = obj + args.chars_at
    raw = bytes(mm[start:start + length])
    print(f"chars +0x{args.chars_at:X}..+0x{args.chars_at + length:X}: "
          f"{' '.join(f'{b:02x}' for b in raw)}")
    print(f"ascii {raw.decode('utf-8', errors='replace')}")
    wide = bytes(mm[start:start + 2 * length])
    print(f"utf16 {wide.decode('utf-16-le', errors='replace')}")


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    sub = ap.add_subparsers(dest="cmd", required=True)

    s = sub.add_parser("scan", help="filter vectors across one dump")
    s.add_argument("dump")
    s.add_argument("--limit", type=float, default=100000.0)
    s.add_argument("--min", dest="min_mag", type=float, default=1.0)
    s.add_argument("--klass-min", type=lambda x: int(x, 0), default=MIN_KLASS)
    s.add_argument("--klass-count", type=int, default=MIN_COUNT)
    s.add_argument("--lens", choices=("f64", "f32", "both"), default="both")
    s.add_argument("--top", type=int, default=40)
    s.add_argument("--keep", type=int, default=20000)
    s.add_argument("--csv")
    s.set_defaults(fn=cmd_scan)

    d = sub.add_parser("diff", help="keep only vectors that changed between two dumps")
    d.add_argument("dump_a")
    d.add_argument("dump_b")
    d.add_argument("--limit", type=float, default=100000.0)
    d.add_argument("--min", dest="min_mag", type=float, default=1.0)
    d.add_argument("--klass-min", type=lambda x: int(x, 0), default=MIN_KLASS)
    d.add_argument("--klass-count", type=int, default=MIN_COUNT)
    d.add_argument("--lens", choices=("f64", "f32", "both"), default="both")
    d.add_argument("--max-move", type=float, default=10000.0)
    d.add_argument("--min-move", type=float, default=0.01)
    d.add_argument("--top", type=int, default=40)
    d.add_argument("--keep", type=int, default=20000)
    d.add_argument("--csv")
    d.set_defaults(fn=cmd_diff)

    n = sub.add_parser("name", help="read [len][chars] from one object")
    n.add_argument("dump")
    n.add_argument("addr", type=lambda x: int(x, 0))
    n.add_argument("--len-at", type=lambda x: int(x, 0), default=0x104)
    n.add_argument("--chars-at", type=lambda x: int(x, 0), default=0x108)
    n.set_defaults(fn=cmd_name)

    args = ap.parse_args()
    args.fn(args)


if __name__ == "__main__":
    main()
