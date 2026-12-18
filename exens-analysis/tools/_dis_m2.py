#!/usr/bin/env python3
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
d = open("exens-analysis/dump_live5/image.bin", "rb").read()
md = Cs(CS_ARCH_X86, CS_MODE_64)
for start in (0x546180, 0x546580):
    print(f"\n=== {start:#x} ===")
    n = 0
    for ins in md.disasm(d[start:start+1600], start):
        print(f"{ins.address:08x}  {ins.bytes.hex():<20} {ins.mnemonic:<8} {ins.op_str}")
        n += 1
        if n > 120 or ins.mnemonic == "ret":
            break
