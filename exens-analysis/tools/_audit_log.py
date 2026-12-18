"""Audit parse of inner_derive_watcher.log: hook inventory, site4681/site4695 diffs."""
import ast
import re
from pathlib import Path

LOG = Path(__file__).with_name("inner_derive_watcher.log")
text = LOG.read_text(encoding="utf-8", errors="replace")
lines = [l for l in text.splitlines() if l.strip()]

ts = lambda l: l[1:9]
print("log lines:", len(lines), "first:", ts(lines[0]), "last:", ts(lines[-1]))

print("\n-- hooked / hookfail / ready --")
for l in lines:
    if "hooked" in l or "hookfail" in l or "ready" in l:
        print(l[:160])

print("\n-- event counters --")
counts = {}
for l in lines:
    m = re.match(r"\[(\d\d:\d\d:\d\d)\] \{'(t|s)': '([^']+)'", l)
    if m:
        counts[m.group(3)] = counts.get(m.group(3), 0) + 1
for k, v in sorted(counts.items()):
    print(f"{k:28s} {v}")

print("\n-- site4681 / site4695 --")
for l in lines:
    if "'site4681_enter'" in l or "'site4695_after'" in l:
        m = re.search(r"\{.*\}", l)
        d = ast.literal_eval(m.group(0)) if m else {}
        if d.get("t") == "site4681_enter":
            print(ts(l), "ENTER  n=", d.get("n"), "method=", d.get("method"),
                  "rbx_fn=", d.get("rbx_fn"), "rcx=", d.get("rcx"),
                  "rdx=", d.get("rdx"), "rsp38=", d.get("rsp38"),
                  "rdi30_before=", d.get("rdi30_before"),
                  "rcx_mem_len=", (d.get("rcx_mem") or {}).get("len"),
                  "rdx_mem_len=", (d.get("rdx_mem") or {}).get("len"))
        else:
            print(ts(l), "AFTER  eax=", d.get("eax"), "rax=", d.get("rax"),
                  "rdi30_now=", d.get("rdi30_now"),
                  "saved=", d.get("saved"))
            rm = d.get("result_mem") or {}
            if rm.get("hex"):
                print("        result_mem ptr=", rm.get("ptr"), "hex[:96]=", rm["hex"][:96])
            rf = d.get("result_fields") or {}
            nz = {k: v for k, v in rf.items() if v != "0"}
            print("        result_fields nonzero=", nz)
