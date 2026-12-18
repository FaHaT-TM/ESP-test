#!/usr/bin/env python3
"""Extract the s40_mem snapshot from the last site4771_enter log line.

Effect: writes exens-analysis/container_sample/s40_512.bin and prints a hex dump.
Read-only: parses a log file.
"""
import ast
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LOG = os.path.join(ROOT, "tools", "inner_derive_watcher.log")
OUT = os.path.join(ROOT, "container_sample", "s40_512.bin")

best = None
for line in open(LOG, "r", encoding="utf-8", errors="replace"):
    if "'site4771_enter'" not in line or "'s40_mem'" not in line:
        continue
    i = line.find("{")
    try:
        d = ast.literal_eval(line[i:])
    except Exception:
        continue
    m = d.get("s40_mem") or {}
    if m.get("hex"):
        best = (d.get("rsp40"), m["hex"])

if not best:
    raise SystemExit("no site4771_enter with s40_mem hex in log")

ptr, hx = best
data = bytes.fromhex(hx)
os.makedirs(os.path.dirname(OUT), exist_ok=True)
open(OUT, "wb").write(data)
print(f"ptr={ptr} len={len(data)} -> {OUT}")
for off in range(0, len(data), 16):
    chunk = data[off:off + 16]
    asc = "".join(chr(c) if 32 <= c < 127 else "." for c in chunk)
    print(f"{off:04x}  {chunk.hex(' '):<47}  {asc}")
