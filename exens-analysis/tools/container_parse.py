#!/usr/bin/env python3
"""Parse the record container captured on [rsp+0x40] at site4771.

Input: a binary snapshot (512 bytes now, 4096 bytes after the watcher patch).
Output: text report + JSON next to the input (suffix .parse.json).

The container holds UTF-16LE Windows paths. The record layout is learned, not
assumed: every join (end of one path -> start of the next) is tested, and a
layout counts only when one single combination of NUL terminator, padding and
header size explains every join. With no layout, the header fields are marked
as hypotheses, so a reader never mistakes a guess for a proven offset.

Fails closed: a snapshot with no path returns exit code 2 and writes no JSON.
"""
import argparse
import json
import os
import re
import struct
import sys

PREFIX = (
    rb"[A-Za-z]\x00:\x00\\\x00"          # C:\
    rb"|\\\x00D\x00e\x00v\x00"            # \Dev
    rb"|\\\x00\?\x00\?\x00\\\x00"         # \??\
    rb"|\\\x00S\x00y\x00s\x00t\x00e\x00m\x00R\x00o\x00o\x00t\x00"  # \SystemRoot\
)
PATH_START = re.compile(PREFIX)
EXT_END = re.compile(rb"\.\x00(?:e\x00x\x00e|s\x00y\x00s|d\x00l\x00l)\x00")
MAX_PATH_CHARS = 520
MIN_PATH_CHARS = 6

# Layout space of the record: terminator, padding, header before the path.
CAND_TERM = (0, 2)
CAND_ALIGN = (1, 2, 4, 8, 16)
CAND_HDR = (0, 4, 8, 12, 16, 20, 24, 32)


def _decode(data, off):
    chars = []
    p = off
    while p + 1 < len(data) and len(chars) < MAX_PATH_CHARS:
        c = data[p] | (data[p + 1] << 8)
        if c == 0 or c < 32 or c > 0x7E:
            break
        chars.append(chr(c))
        p += 2
    return "".join(chars), p


def _back_decode(data, dot_off):
    """Walk back over one UTF-16LE printable run that ends at dot_off."""
    p = dot_off
    while p - 2 >= 0:
        c = data[p - 2] | (data[p - 1] << 8)
        if c < 32 or c > 0x7E:
            break
        p -= 2
    return p


def read_paths(data):
    """Paths start at a drive/device prefix or after a directory run that ends
    with .exe/.sys/.dll (relative paths carry no drive letter)."""
    seen = {}
    for m in PATH_START.finditer(data):
        off = m.start()
        if off % 2:
            continue
        s, p = _decode(data, off)
        if len(s) >= MIN_PATH_CHARS:
            seen[off] = {"off": off, "str": s, "end": p, "chars": len(s)}
    for m in EXT_END.finditer(data):
        start = _back_decode(data, m.start())
        if start % 2 or start in seen:
            continue
        s, p = _decode(data, start)
        if len(s) >= MIN_PATH_CHARS and "\\" in s:
            seen[start] = {"off": start, "str": s, "end": p, "chars": len(s)}
    return [seen[k] for k in sorted(seen)]


def align_up(v, a):
    return (v + a - 1) // a * a


def _fits(end, next_off, term, pad, hdr):
    """Does path end + NUL + padding + header land on the next path start?"""
    return end + term <= next_off and align_up(end + term, pad) + hdr == next_off


def boundary(recs, size):
    """Test every join and keep only the layouts that explain all of them.

    One path gives no join, so it proves nothing. Two paths prove little more:
    a single join admits many layouts, and the code says so instead of picking
    the nicest one.
    """
    joins = []
    for a, b in zip(recs, recs[1:]):
        solo = [(t, p, h) for t in CAND_TERM for p in CAND_ALIGN
                for h in CAND_HDR if _fits(a["end"], b["off"], t, p, h)]
        joins.append({
            "from": a["off"], "to": b["off"],
            "gap": b["off"] - a["end"],
            "solo": solo,
        })

    common = set(joins[0]["solo"]) if joins else set()
    for j in joins[1:]:
        common &= set(j["solo"])
    cands = sorted(common, key=lambda c: (c[1], c[0], c[2]))
    layout = None
    if len(cands) == 1:
        term, pad, hdr = cands[0]
        layout = {"nul_term": term, "align": pad, "hdr": hdr}

    out_joins = []
    for j in joins:
        out_joins.append({"from": j["from"], "to": j["to"], "gap": j["gap"],
                          "solo_count": len(j["solo"])})
    return {
        "joins": out_joins,
        "candidates": [{"nul_term": t, "align": p, "hdr": h}
                       for t, p, h in cands],
        "layout": layout,
        "last_tail": size - recs[-1]["end"] if recs else size,
    }


def u32(data, off):
    if off < 0 or off + 4 > len(data):
        return None
    return struct.unpack_from("<I", data, off)[0]


def u16(data, off):
    if off < 0 or off + 2 > len(data):
        return None
    return struct.unpack_from("<H", data, off)[0]


def header_fields(data, rec, layout, index):
    """Read tag + two u16 from the head of the record.

    The head is proven only by the join before the record and only when the
    header is wide enough to hold all three fields. Anywhere else the values
    are shown, but marked a hypothesis.
    """
    hdr = layout["hdr"] if layout else None
    h_start = rec["off"] - hdr if hdr is not None else None
    if h_start is None or hdr < 8:
        h_start = rec["off"] - 8
    proven = layout is not None and layout["hdr"] >= 8 and index > 0
    return {
        "hdr_start": h_start if proven else None,
        "hdr_hex": (data[h_start:h_start + (hdr or 8)].hex()
                    if h_start >= 0 else ""),
        "tag_u32": u32(data, h_start),
        "f_u16a": u16(data, h_start + 4),
        "f_u16b": u16(data, h_start + 6),
        "fields_status": "confirmed" if proven else "hypothesis",
    }


def key_blocks(data):
    """32-byte high-entropy runs right after u32 1: key material candidates."""
    out = []
    pos = 0
    while True:
        i = data.find(b"\x01\x00\x00\x00", pos)
        if i < 0:
            break
        body = data[i + 4:i + 36]
        if (len(body) == 32 and len(set(body)) >= 20
                and data[i + 36:i + 44] == b"\x00" * 8):
            out.append({"off": i, "hex": body.hex()})
        pos = i + 1
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("snapshot", help="binary snapshot of the container")
    args = ap.parse_args()

    data = open(args.snapshot, "rb").read()
    paths = read_paths(data)
    if not paths:
        print(f"container_parse: no UTF-16 path in {args.snapshot} "
              f"({len(data)} bytes) — nothing written")
        return 2

    bounds = boundary(paths, len(data))
    layout = bounds["layout"]
    recs = []
    for i, p in enumerate(paths):
        r = dict(p)
        r.update(header_fields(data, p, layout, i))
        recs.append(r)

    keys = key_blocks(data)
    sys_paths = [r for r in recs if r["str"].lower().endswith(".sys")
                 or r["str"].lower().startswith("\\driver\\")]

    summary = {
        "snapshot": os.path.abspath(args.snapshot),
        "size": len(data),
        "paths": len(recs),
        "unique_paths": len({r["str"].lower() for r in recs}),
        "sys_paths": len(sys_paths),
        "boundary": bounds,
        "key_blocks": keys,
        "records": recs,
    }
    out_json = os.path.splitext(os.path.abspath(args.snapshot))[0] + ".parse.json"
    with open(out_json, "w", encoding="utf-8") as f:
        json.dump(summary, f, indent=1)

    print(f"snapshot {summary['snapshot']} size={len(data)}")
    print(f"paths={len(recs)} unique={summary['unique_paths']} "
          f"sys={len(sys_paths)} key_blocks={len(keys)}")

    joins = bounds["joins"]
    cands = bounds["candidates"]
    print(f"boundary: joins={len(joins)} layouts={len(cands)} "
          f"last_tail={bounds['last_tail']}")
    if layout:
        print(f"  layout nul={layout['nul_term']} align={layout['align']} "
              f"hdr={layout['hdr']}")
        print(f"  result: step confirmed, {len(joins)}/{len(joins)} joins fit")
    elif not joins:
        print("  result: step NOT confirmed, one path gives no join")
    elif not cands:
        # The narrowest join is the likely break: it allows the fewest layouts.
        n = min(joins, key=lambda j: j["solo_count"])
        print(f"  result: step NOT confirmed, no layout fits every join")
        print(f"  narrowest join +{n['from']:04x}->+{n['to']:04x} "
              f"gap={n['gap']:#x} solo={n['solo_count']}")
    else:
        print(f"  result: step NOT confirmed, {len(cands)} layouts fit "
              f"(nul/align/hdr ambiguous)")
    if not layout:
        print("  tag/u16 are hypotheses")

    for r in recs:
        hs = "?" if r["hdr_start"] is None else f"{r['hdr_start']:#06x}"
        tag = "?" if r["tag_u32"] is None else f"{r['tag_u32']:#010x}"
        print(f"  +{r['off']:04x} hdr={hs} tag={tag} "
              f"f=({r['f_u16a']:#06x},{r['f_u16b']:#06x}) "
              f"{r['fields_status']} len={r['chars']} {r['str']}")
    for k in keys:
        print(f"  key? +{k['off']:04x} {k['hex']}")
    print(f"json {out_json}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
