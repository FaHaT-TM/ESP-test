#!/usr/bin/env python3
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
data = open("exens-analysis/dump_live5/image.bin", "rb").read()
md = Cs(CS_ARCH_X86, CS_MODE_64)
for ins in md.disasm(data[0x3a45e0:0x3a4970], 0x3a45e0):
    print(f"{ins.address:08x}  {ins.bytes.hex():<20} {ins.mnemonic:<8} {ins.op_str}")
print("\n=== 4771 block ===")
for ins in md.disasm(data[0x3a4760:0x3a47a0], 0x3a4760):
    print(f"{ins.address:08x}  {ins.bytes.hex():<20} {ins.mnemonic:<8} {ins.op_str}")
