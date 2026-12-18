#!/usr/bin/env python3
"""Disassemble the caller block above 0x3a48ce: who writes [rsp+0x58]
and [rsp+0x40], and what r15 is. Start at 0x3a4700, print to 0x3a4920."""
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
data = open("exens-analysis/dump_live5/image.bin", "rb").read()
md = Cs(CS_ARCH_X86, CS_MODE_64)
for ins in md.disasm(data[0x3a4700:0x3a4920], 0x3a4700):
    mark = ""
    if "rsp + 0x58" in ins.op_str or "rsp + 0x40" in ins.op_str or "rsp + 0x38" in ins.op_str:
        mark = "  <== slot"
    print(f"{ins.address:08x}  {ins.bytes.hex():<20} {ins.mnemonic:<8} {ins.op_str}{mark}")
