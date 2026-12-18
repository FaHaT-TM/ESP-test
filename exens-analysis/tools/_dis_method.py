#!/usr/bin/env python3
"""Disassemble the two candidate method pointers and their tables.
Live fn from log: rax_fn=0x7ff6cd9f5b40, base 0x7ff6cd4b0000.
RVA = 0x7ff6cd9f5b40 - 0x7ff6cd4b0000 = 0x545b40.
Also dump r14 table from image: r14=0x379dc40 live (heap), can't read
from image. Instead find code at RVA 0x545b40 in image.bin."""
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
data = open("exens-analysis/dump_live5/image.bin", "rb").read()
print("image size", len(data))
rva = 0x545b40
print("bytes at", hex(rva), data[rva:rva+32].hex())
md = Cs(CS_ARCH_X86, CS_MODE_64)
n = 0
for ins in md.disasm(data[rva:rva+800], rva):
    print(f"{ins.address:08x}  {ins.bytes.hex():<20} {ins.mnemonic:<8} {ins.op_str}")
    n += 1
    if n > 80 or ins.mnemonic == "ret":
        break
