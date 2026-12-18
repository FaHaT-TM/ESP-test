#!/usr/bin/env python3
"""What do the five FILL bodies do? Disasm entries + E8 targets inside."""
import struct
from pathlib import Path
try:
    from capstone import Cs, CS_ARCH_X86, CS_MODE_64
except Exception as e:
    print("capstone missing", e); raise SystemExit(2)
img = Path(__file__).resolve().parent.parent / "dump_live5" / "image.bin"
data = img.read_bytes()
md = Cs(CS_ARCH_X86, CS_MODE_64); md.detail = False
BODIES = [
    ("0x3977d0", 0x3977d0, 0x397867),
    ("0x4213d0", 0x4213d0, 0x4214cc),
    ("0x48e6eb(pred)", 0x48e6eb, 0x48e75b),
    ("0x5a3d80(pred)", 0x5a3d80, 0x5a3de4),
    ("0x3feb70", 0x3feb70, 0x3fec31),
    ("0x48e774", 0x48e774, 0x48e7da),
    ("0x5a3de4", 0x5a3de4, 0x5a3e24),
    ("0x3a4200(big)", 0x3a4200, 0x3a4b2b),
    ("0x397836-sitebody", 0x3977d0, 0x397867),
]
for name, b, e in BODIES:
    print("\n== %s body 0x%x-0x%x (%d b) ==" % (name, b, e, e-b))
    code = data[b:e]
    calls = []
    for ins in md.disasm(code, b):
        if ins.mnemonic in ("call", "jmp"):
            calls.append((ins.address, ins.mnemonic, ins.op_str))
    for a, m, o in calls[:30]:
        print("  0x%x %s %s" % (a, m, o))
    if not calls:
        print("  (no call/jmp in linear disasm)")
    # first 12 instructions
    print("  first insns:")
    for i, ins in enumerate(md.disasm(code, b)):
        if i >= 12: break
        print("    0x%x %s %s" % (ins.address, ins.mnemonic, ins.op_str))
# For each known caller site of wrappers, print containing context: which body calls wrapper?
print("\n== wrapper call sites context (known callers) ==")
for site in [0x397836, 0x48e7c0, 0x5a3e16, 0x3a24fc, 0x42100a, 0x421468, 0x5d388f, 0x3a251a, 0x3febda, 0x4221ef, 0x478cb1]:
    rel = struct.unpack_from("<i", data, site+1)[0]
    tgt = site+5+rel
    print("site 0x%x -> 0x%x (E8)" % (site, tgt))
