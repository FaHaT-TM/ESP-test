#!/usr/bin/env python3
"""Strings near method 0x545b40 error branches + disasm 0x546860 head."""
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
d = open("exens-analysis/dump_live5/image.bin", "rb").read()

def s_at(va):
    e = d.find(b"\x00", va)
    return d[va:e]

# error refs in 0x545b40 block: lea at 0x545b68, 0x545b74, 0x545b80
for va, name in ((0x545b68 + 7 + 0x1fe5b1, "r8 err"), (0x545b74 + 7 + 0x1fe4f5, "rcx err")):
    print(name, hex(va), s_at(va))

md = Cs(CS_ARCH_X86, CS_MODE_64)
print("\n=== 0x546860 (first 90) ===")
n = 0
for ins in md.disasm(d[0x546860:0x546860+1400], 0x546860):
    print(f"{ins.address:08x}  {ins.bytes.hex():<20} {ins.mnemonic:<8} {ins.op_str}")
    n += 1
    if n > 90 or ins.mnemonic == "ret":
        break
