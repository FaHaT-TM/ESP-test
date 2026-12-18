#!/usr/bin/env python3
"""Find the entity class in two JVM heap dumps by klass-word census, then turn
its instances into addresses and field offsets.

    python klass_scan.py census   dumpA.bin dumpB.bin [--top 40] [--min-delta 10]
    python klass_scan.py fields   dumpB.bin 0xF80871E2 [--limit 400]
    python klass_scan.py instances dumpB.bin 0xF80871E2 [--base 0x7f0000000000] [--limit 50]
    python klass_scan.py obj      dumpB.bin 0xF80871E2 [--index 0] [--offset 0x20] [--len 0x60]

Layout assumed (64-bit HotSpot, compressed klass):
    object at 8-aligned A   mark word 8 B at A, klass word 4 B at A+8
so a klass word sits at the first uint32 of the 8-byte slot after its mark word.

No class names, no field offsets, no plaintext values are needed. A slot counts
as an object header when mark & 3 != 3 (11 is the mark-phase word, not a header).
Locked headers (00, 10) are objects too and must stay in.

Fail closed: a dump pair from different runs shares no address space, so the
census overlap gate refuses to print a ranking for it.
"""

import argparse
import mmap
import os
import sys

import numpy as np

SLOT = 8
CHUNK_SLOTS = 1 << 22          # 32 MiB of dump per chunk
MIN_SLOT_COUNT = 4             # a class below this is noise, same cut as the census
WORLD_SPAN = 0x800             # bytes of body scanned for a float triple
INSTANCE_LIMIT = 400           # instances sampled per class
POINTER_MIN = 1 << 32          # a value below this is not an address
MAG_LIMIT = 1e6                # a world coordinate outside this is a pointer seen as float
FLT_MAX_ISH = 3.0e38


def region(path):
    fh = open(path, "rb")
    size = os.fstat(fh.fileno()).st_size & ~7
    if size < (1 << 24):
        sys.exit(f"{path}: {size} bytes is too small for a heap dump")
    return fh, mmap.mmap(fh.fileno(), 0, access=mmap.ACCESS_READ), size


def iter_slots(mm, size, chunk=CHUNK_SLOTS):
    """yield (first_slot_index, klass_words, live_mask) per chunk.

    klass[i] belongs to the object whose mark word is slot i, so klass is read
    one slot ahead; the extra word keeps the last slot of a chunk paired."""
    total = size // SLOT
    for start in range(0, total, chunk):
        n = min(start + chunk, total) - start
        off = start * SLOT
        want = min(2 * n + 1, (size - off) // 4)
        if want < 3:
            break
        words = np.frombuffer(mm, dtype=np.uint32, count=want, offset=off)[0::2]
        if words.size < 2:
            break
        mark = words[:-1]
        klass = words[1:]
        yield start, klass, (mark & 3) != 3


def census(path):
    fh, mm, size = region(path)
    counts = {}
    for _, klass, live in iter_slots(mm, size):
        k = klass[live]
        k = k[k != 0]
        vals, n = np.unique(k, return_counts=True)
        for v, c in zip(vals.tolist(), n.tolist()):
            counts[v] = counts.get(v, 0) + c
    counts = {v: c for v, c in counts.items() if c >= MIN_SLOT_COUNT}
    return counts, size


def collect_instances(path, wanted, counts, limit=INSTANCE_LIMIT):
    """file offsets of object starts per class, spread over the whole dump"""
    stride = {k: max(1, counts.get(k, 0) // limit) for k in wanted}
    seen = {k: 0 for k in wanted}
    out = {k: [] for k in wanted}
    fh, mm, size = region(path)
    for start, klass, live in iter_slots(mm, size):
        for k in wanted:
            hit = live & (klass == k)
            if not hit.any():
                continue
            offs = (np.flatnonzero(hit) + start) * SLOT
            s = stride[k]
            for o in offs.tolist():
                if seen[k] % s == 0 and len(out[k]) < limit:
                    out[k].append(o)
                seen[k] += 1
    return out


def bodies(path, offsets, span=WORLD_SPAN):
    """float64 and float32 views of instance bodies; header bytes stay in place"""
    fh, mm, size = region(path)
    span = min(span, (size - 16) & ~7)
    d = np.empty((len(offsets), span // 8), dtype=np.float64)
    f = np.empty((len(offsets), span // 4), dtype=np.float32)
    keep = []
    for i, a in enumerate(offsets):
        if a + span > size:
            continue
        raw = np.frombuffer(mm, dtype=np.uint8, count=span, offset=a)
        d[len(keep)] = raw.view(np.float64)
        f[len(keep)] = raw.view(np.float32)
        keep.append(a)
    return d[:len(keep)], f[:len(keep)], np.array(keep, dtype=np.int64)


def score_triples(x, z, y):
    """one bool per instance: does (x, y, z) look like a world position?

    A real position has three unrelated finite numbers, ground extent in the
    hundreds to thousands, and height much smaller than that extent.
    Anything with a pointer's mantissa shape fails the magnitude gate."""
    finite = np.isfinite(x) & np.isfinite(y) & np.isfinite(z)
    with np.errstate(all="ignore"):
        ax, ay, az = np.abs(x), np.abs(y), np.abs(z)
        small = (ax <= MAG_LIMIT) & (az <= MAG_LIMIT) & (ay <= MAG_LIMIT)
        ground = (ax >= 1.0) & (az >= 1.0)
        flat = ay <= np.maximum(ax, az) * 2.0 + 1000.0
        scale = np.maximum(np.maximum(ax, az), 1.0)
        indep = (np.abs(y - z) > scale * 1e-3) & (np.abs(x - z) > scale * 1e-3) \
                & (np.abs(x - y) > scale * 1e-3)
        return finite & small & ground & flat & indep


def offset_candidates(mat, width, first, last):
    """rank every offset by how many instances give a plausible triple"""
    n_inst = mat.shape[0]
    rows = []
    stop = min(last // width, mat.shape[1] - 2)
    for i in range(first // width, stop):
        x, y, z = mat[:, i], mat[:, i + 1], mat[:, i + 2]
        ok = score_triples(x, z, y)
        good = int(ok.sum())
        if good < max(8, n_inst // 4):
            continue
        rows.append((good, i * width, np.median(np.abs(mat[ok, i:i + 3])) if good else 0.0,
                     (float(x[ok][0]), float(y[ok][0]), float(z[ok][0]))))
    rows.sort(key=lambda r: r[0], reverse=True)
    merged = []
    for good, off, mag, sample in rows:
        if any(abs(off - m[1]) < 8 for m in merged):
            continue
        merged.append((good, off, mag, sample))
    return merged


def scan_class(path, klass, offsets):
    d, f, keep = bodies(path, offsets)
    if len(keep) < 8:
        return None
    out = []
    for mat, width in ((d, 8), (f, 4)):
        for good, off, mag, sample in offset_candidates(mat, width, 0x10, min(WORLD_SPAN, 0x400)):
            out.append((good, off, "f64" if width == 8 else "f32", sample, len(keep)))
    if not out:
        return None
    out.sort(key=lambda r: r[0], reverse=True)
    return out[0]


def pointer_gate(inst, span, size):
    """share of instance bodies whose qwords look like addresses into this region"""
    hit = tot = 0
    for a, row in zip(inst, span):
        for w in row:
            iw = int(w)
            tot += 1
            if iw % 8 == 0 and POINTER_MIN <= iw <= (1 << 56):
                hit += 1
    return hit / tot if tot else 0.0


def cmd_census(args):
    quiet, size_a = census(args.dump_a)
    busy, size_b = census(args.dump_b)
    mass_a = sum(quiet.values())
    shared = sum(min(c, busy.get(k, 0)) for k, c in quiet.items())
    overlap = shared / mass_a if mass_a else 0.0
    print(f"A {args.dump_a} {size_a} B {args.dump_b} {size_b}")
    print(f"class mass A {mass_a} shared {shared} overlap {overlap:.3f}")
    if overlap < 0.5:
        sys.exit("overlap gate: the dumps do not share an address space "
                 "(different game run, or one dump was taken after a restart)")

    rows = [(busy[k] - quiet.get(k, 0), quiet.get(k, 0), busy[k], k)
            for k in busy if busy[k] - quiet.get(k, 0) >= args.min_delta]
    rows.sort(reverse=True)
    if not rows:
        sys.exit("nothing moved: no class grew by the requested delta")
    rows = rows[:args.top]

    counts = {k: busy[k] for _, _, _, k in rows}
    inst = collect_instances(args.dump_b, set(counts), counts, args.limit)

    print()
    print(f"{'class':>10} {'delta':>8} {'before':>9} {'after':>9} {'inst':>6} "
          f"{'plaus':>6} {'off':>6} {'lens':>4}  sample")
    ranked = []
    for delta, before, after, k in rows:
        s = scan_class(args.dump_b, k, inst[k])
        if s is None:
            print(f"0x{k:08X} {delta:>+8d} {before:>9d} {after:>9d} {len(inst[k]):>6d} "
                  f"{'-':>6} {'-':>6} {'-':>4}  no float triple")
            continue
        good, off, lens, sample, n = s
        plaus = good / n
        print(f"0x{k:08X} {delta:>+8d} {before:>9d} {after:>9d} {len(inst[k]):>6d} "
              f"{plaus:>5.0%} 0x{off:02X} {lens:>4}  "
              f"({sample[0]:.1f}, {sample[1]:.1f}, {sample[2]:.1f})")
        if plaus >= 0.5:
            ranked.append((good, k, off, lens, plaus))

    print()
    if not ranked:
        sys.exit("no class gives a plausible world position in at least half of its "
                 "sampled instances; the crop or the offset range is wrong")
    ranked.sort(reverse=True)
    for good, k, off, lens, plaus in ranked[:5]:
        print(f"entity candidate 0x{k:08X}  offset 0x{off:02X}  {lens}  "
              f"{good} instances  {plaus:.0%} plausible")
    print(f"\nnext: python {os.path.basename(__file__)} fields {args.dump_b} "
          f"0x{ranked[0][1]:08X}")


def cmd_fields(args):
    klass = int(args.klass, 0)
    counts, _ = census(args.dump_b)
    if klass not in counts:
        sys.exit(f"0x{klass:08X} has fewer than {MIN_SLOT_COUNT} instances in {args.dump_b}")
    inst = collect_instances(args.dump_b, {klass}, counts, args.limit)[klass]
    d, f, keep = bodies(args.dump_b, inst)
    print(f"class 0x{klass:08X} instances {counts[klass]} sampled {len(keep)}")
    print(f"{'off':>6} {'ok':>4} {'plaus':>6} {'lens':>4} {'median|x|':>12}  sample")
    rows = []
    for mat, width in ((d, 8), (f, 4)):
        for good, off, mag, sample in offset_candidates(mat, width, args.start, args.stop):
            rows.append((good, off, "f64" if width == 8 else "f32", mag, sample))
    if not rows:
        sys.exit("no offset in the scanned range gives a plausible triple")
    rows.sort(key=lambda r: r[0], reverse=True)
    shown = set()
    for good, off, lens, mag, sample in rows:
        if (off, lens) in shown:
            continue
        shown.add((off, lens))
        print(f"0x{off:04X} {good:>4d} {good / len(keep):>6.0%} {lens:>4} {mag:>12.1f}  "
              f"({sample[0]:.1f}, {sample[1]:.1f}, {sample[2]:.1f})")
        if len(shown) >= 12:
            break


def cmd_instances(args):
    klass = int(args.klass, 0)
    counts, _ = census(args.dump_b)
    if klass not in counts:
        sys.exit(f"0x{klass:08X} has fewer than {MIN_SLOT_COUNT} instances in {args.dump_b}")
    inst = collect_instances(args.dump_b, {klass}, counts, args.limit)[klass]
    base = int(args.base, 0) if args.base else 0
    print(f"class 0x{klass:08X} instances {counts[klass]} sampled {len(inst)}")
    for o in inst:
        print(f"file 0x{o:012X}  va 0x{o + base:012X}")
    if not args.base:
        print("\nadd --base to print addresses: va = base + file offset")


def cmd_obj(args):
    klass = int(args.klass, 0)
    counts, _ = census(args.dump_b)
    if klass not in counts:
        sys.exit(f"0x{klass:08X} has fewer than {MIN_SLOT_COUNT} instances in {args.dump_b}")
    inst = collect_instances(args.dump_b, {klass}, counts, args.index + 1)[klass]
    if args.index >= len(inst):
        sys.exit(f"index {args.index} beyond {len(inst)} sampled instances")
    a = inst[args.index]
    fh, mm, size = region(args.dump_b)
    n = args.length
    if a + n > size:
        sys.exit(f"object at 0x{a:X} runs past end of dump")
    raw = np.frombuffer(mm, dtype=np.uint8, count=n, offset=a + args.offset)
    print(f"class 0x{klass:08X} instance {args.index} file 0x{a:012X} "
          f"body 0x{a + args.offset:012X} {n} bytes")
    for i in range(0, n, 16):
        row = raw[i:i + 16]
        hexs = " ".join(f"{b:02x}" for b in row)
        txt = "".join(chr(b) if 32 <= b < 127 else "." for b in row)
        print(f"0x{args.offset + i:04X}  {hexs:<47}  {txt}")
    print()
    print(f"{'off':>8} {'u64':>20} {'f64':>22} {'f32':>12}")
    for i in range(0, n - 3, 8):
        u = int(np.frombuffer(raw[i:i + 8], dtype=np.uint64)[0])
        dv = float(np.frombuffer(raw[i:i + 8], dtype=np.float64)[0])
        fv = float(np.frombuffer(raw[i:i + 4], dtype=np.float32)[0])
        print(f"0x{args.offset + i:06X} 0x{u:016X} {dv:>22.6g} {fv:>12.6g}")


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    sub = ap.add_subparsers(dest="cmd", required=True)

    c = sub.add_parser("census", help="diff klass census of two dumps, rank entity classes")
    c.add_argument("dump_a")
    c.add_argument("dump_b")
    c.add_argument("--top", type=int, default=40)
    c.add_argument("--min-delta", type=int, default=10)
    c.add_argument("--limit", type=int, default=INSTANCE_LIMIT)
    c.set_defaults(fn=cmd_census)

    f = sub.add_parser("fields", help="rank body offsets of one class by position plausibility")
    f.add_argument("dump_b")
    f.add_argument("klass")
    f.add_argument("--limit", type=int, default=INSTANCE_LIMIT)
    f.add_argument("--start", type=lambda s: int(s, 0), default=0x10)
    f.add_argument("--stop", type=lambda s: int(s, 0), default=0x400)
    f.set_defaults(fn=cmd_fields)

    i = sub.add_parser("instances", help="file offsets of one class, optionally + base")
    i.add_argument("dump_b")
    i.add_argument("klass")
    i.add_argument("--base", default=None)
    i.add_argument("--limit", type=int, default=50)
    i.set_defaults(fn=cmd_instances)

    o = sub.add_parser("obj", help="hexdump and decode one instance")
    o.add_argument("dump_b")
    o.add_argument("klass")
    o.add_argument("--index", type=int, default=0)
    o.add_argument("--offset", type=lambda s: int(s, 0), default=0x00)
    o.add_argument("--len", dest="length", type=lambda s: int(s, 0), default=0x80)
    o.set_defaults(fn=cmd_obj)

    args = ap.parse_args()
    args.fn(args)


if __name__ == "__main__":
    main()
