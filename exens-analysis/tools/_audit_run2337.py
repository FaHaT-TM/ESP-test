"""Decode run 23:37:46 (PID 19628): inner_leave, site48*, and s40_mem runs at site4771."""
import ast
import re
from pathlib import Path

LOG = Path(__file__).with_name("inner_derive_watcher.log")
lines = LOG.read_text(encoding="utf-8", errors="replace").splitlines()


def ev(name):
    out = []
    for l in lines:
        if "'%s'" % name in l:
            m = re.search(r"\{.*\}", l)
            if m:
                out.append((l[1:9], ast.literal_eval(m.group(0))))
    return out


for l, d in ev("inner_enter"):
    print("inner_enter", l, "rcx=", d["rcx"], "rdx=", d["rdx"], "r8=", d["r8"],
          "slot_before=", d["slot_before"], "ret_rva=", d["ret_rva"])
for l, d in ev("inner_leave"):
    print("inner_leave", l, "rax=", d["rax"], "slot_after=", d["slot_after"],
          "out_buf=", (d.get("out_buf") or {}).get("ptr"))
for l, d in ev("site48ce_enter"):
    print("site48ce", l, "rdi30=", d["rdi30"], "rax_fn=", d["rax_fn"], "rsp40=", d["rsp40"])
for l, d in ev("site48e1_after"):
    print("site48e1", l, "eax=", d.get("eax"), "rax=", d.get("rax"), "keys=", list(d))
for l, d in ev("site4771_enter"):
    print("site4771", l, "rsp40=", d["rsp40"], "deref_m69=", d["deref_m69"], "buf61=", d["buf_m61"])
    h = d["s40_mem"]["hex"]
    b = bytes.fromhex(h)
    print("  s40_mem ptr", d["s40_mem"]["ptr"], "len", len(b))
    i = 0
    while i < len(b):
        if b[i]:
            j = i
            while j < len(b) and any(b[j:j + 4]):
                j += 1
            seg = b[i:j]
            printable = sum(1 for c in seg if 32 <= c < 127 or c == 0) / max(1, len(seg))
            txt = seg.decode("latin1")
            if printable > 0.85:
                print(f"   +0x{i:03x} len={len(seg):3d} txt={txt[:150]!r}")
            else:
                print(f"   +0x{i:03x} len={len(seg):3d} hex={seg.hex()[:128]}")
            i = j
        else:
            i += 1
for l, d in ev("site4789_after"):
    print("site4789", l, "eax=", d["eax"], "buf61_mem=", (d.get("buf61_mem") or {}).get("hex", "")[:40])
