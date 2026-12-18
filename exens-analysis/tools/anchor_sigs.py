#!/usr/bin/env python3
"""Dump hook anchors (RVA) and AoB signatures from dump_live5/image.bin.

Effect: writes exens-analysis/offsets/signatures.json.
File offset in image.bin == RVA (flat memory image, base from map.json).
Read-only: does not touch the service or the game.
"""
import json
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
IMG = os.path.join(ROOT, "dump_live5", "image.bin")
MAP = os.path.join(ROOT, "dump_live5", "map.json")
OUT_DIR = os.path.join(ROOT, "offsets")
OUT = os.path.join(OUT_DIR, "signatures.json")
SIG_LEN = 32

# (rva, name, what it is, source note)
ANCHORS = [
    (0x399070, "inner_derive_399070", "EVP_PKEY_derive wrapper", "DYNAMIC.md step 9-14"),
    (0x38f734, "site734_before_final_call", "dead hook, 0 hits in runs", "DYNAMIC.md step 11/12"),
    (0x3a48ce, "site48ce_before_call_rax", "enter, 5 bytes before call rax 0x3a48df", "DYNAMIC.md step 12"),
    (0x3a48e1, "site48e1_after_call_rax", "after call rax", "DYNAMIC.md step 12"),
    (0x3a4771, "site4771_before_3fba90_setup", "before call 0x3fba90", "DYNAMIC.md step 13"),
    (0x3a4789, "site4789_after_3fba90", "after call 0x3fba90", "DYNAMIC.md step 13"),
    (0x3a4681, "site4681_before_call_rbx", "enter, 5 bytes before call rbx at 0x3a4695", "DYNAMIC.md step 14"),
    (0x3a4695, "site4695_after_call_rbx", "after call rbx", "DYNAMIC.md step 14"),
    (0x38f360, "derivewrap_38f360", "EVP_PKEY_derive_init_ex (crypto/evp/exchange.c)", "DYNAMIC.md step 12-14"),
    (0x544fd0, "method_544fd0", "method [r14+0x28], eddsa_sig.c", "DYNAMIC.md step 14"),
    (0x3fba90, "evp_param_3fba90", "call target of site4771 (UNDEF label)", "DYNAMIC.md step 13"),
]

data = open(IMG, "rb").read()
meta = json.load(open(MAP, "r", encoding="utf-8-sig"))
base = int(meta["base"])
size = int(meta["size_image"])
assert len(data) >= size, (len(data), size)


def all_offsets(pat):
    out, i = [], 0
    while True:
        j = data.find(pat, i)
        if j < 0:
            return out
        out.append(j)
        i = j + 1


items = []
for rva, name, what, note in ANCHORS:
    pat, hits, used = b"", [], 0
    for used in (16, 24, 32, 40, 48, 64):
        pat = data[rva:rva + used]
        hits = all_offsets(pat)
        if len(hits) == 1 and hits[0] == rva:
            break
    items.append({
        "rva": hex(rva),
        "va_hint": hex(base + rva),
        "name": name,
        "what": what,
        "note": note,
        "sig_len": len(pat),
        "sig_hex": pat.hex(),
        "mask": "ff" * len(pat),
        "image_hits": len(hits),
        "hit_rvas": [hex(h) for h in hits[:8]],
        "unique": len(hits) == 1 and hits[0] == rva,
    })

report = {
    "source": "dump_live5/image.bin",
    "image_base": hex(base),
    "image_size": size,
    "sig_len": SIG_LEN,
    "anchors": len(items),
    "unique": sum(1 for x in items if x["unique"]),
    "non_unique": [x["name"] for x in items if not x["unique"]],
    "items": items,
}

os.makedirs(OUT_DIR, exist_ok=True)
with open(OUT, "w", encoding="utf-8") as f:
    json.dump(report, f, indent=1)

print(f"anchors={report['anchors']} unique={report['unique']} "
      f"non_unique={len(report['non_unique'])}")
for x in items:
    print(f"{x['rva']:>10} hits={x['image_hits']} unique={x['unique']} {x['name']}")
