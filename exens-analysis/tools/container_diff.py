#!/usr/bin/env python3
"""Compare parsed container paths with a process list reference.

Inputs:
  --parsed  JSON written by container_parse.py
  --ref     TSV or one path per line. A first column with a PID is accepted:
            lines are split on tab and any `X:\\...`/`\\Device\\...` token is used.
Output: counts plus the missing/extra names; exit 1 when the reference is empty
(fail closed), 0 otherwise.
"""
import argparse
import json
import os
import re
import sys

WIN_PATH = re.compile(rb"(?:[A-Za-z]:\\|\\\\Device\\|\\\\\?\\)")


def norm(p):
    p = p.strip().strip('"')
    p = p.replace("/", "\\")
    low = p.lower()
    for pre in ("\\\\?\\", "\\??\\", "\\systemroot\\"):
        if low.startswith(pre):
            low = low[len(pre):]
    if low.startswith("\\device\\harddiskvolume"):
        low = low[low.find("\\", 8):]
    return low


def base(p):
    return norm(p).rstrip("\\").rsplit("\\", 1)[-1]


def load_ref(path):
    out = []
    with open(path, "r", encoding="utf-8-sig", errors="replace") as f:
        for line in f:
            line = line.rstrip("\r\n")
            if not line.strip():
                continue
            for tok in re.split(r"[\t;]", line):
                tok = tok.strip()
                if re.match(r"^(?:[A-Za-z]:\\|\\\\Device\\|\\\\\?\\)", tok):
                    out.append(tok)
                    break
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--parsed", required=True)
    ap.add_argument("--ref", required=True)
    ap.add_argument("--limit", type=int, default=40)
    args = ap.parse_args()

    parsed = json.load(open(args.parsed, "r", encoding="utf-8"))
    have = [r["str"] for r in parsed["records"]]
    ref = load_ref(args.ref)
    if not ref:
        print(f"container_diff: reference {args.ref} has no paths — "
              f"nothing compared")
        return 1

    have_b = {}
    for p in have:
        have_b.setdefault(base(p), []).append(p)
    ref_b = {}
    for p in ref:
        ref_b.setdefault(base(p), []).append(p)

    missing = sorted(k for k in ref_b if k not in have_b)
    extra = sorted(k for k in have_b if k not in ref_b)
    both = sorted(k for k in ref_b if k in have_b)

    print(f"container {os.path.basename(args.parsed)}: "
          f"records={len(have)} unique={len(have_b)}")
    print(f"reference {os.path.basename(args.ref)}: paths={len(ref)} "
          f"unique={len(ref_b)}")
    print(f"matched={len(both)} missing={len(missing)} extra={len(extra)}")
    if missing:
        print("missing (in reference, not in container):")
        for k in missing[:args.limit]:
            print("  -", ref_b[k][0])
    if extra:
        print("extra (in container, not in reference):")
        for k in extra[:args.limit]:
            print("  +", have_b[k][0])
    if len(missing) > args.limit or len(extra) > args.limit:
        print(f"... truncated at {args.limit} per list")

    out = {
        "container": parsed.get("snapshot"),
        "records": len(have),
        "reference_paths": len(ref),
        "matched": len(both),
        "missing": missing,
        "extra": extra,
    }
    out_path = os.path.splitext(args.parsed)[0] + ".diff.json"
    json.dump(out, open(out_path, "w", encoding="utf-8"), indent=1)
    print(f"json {out_path}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
