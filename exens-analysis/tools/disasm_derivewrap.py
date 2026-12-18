#!/usr/bin/env python3
"""Disassemble derivewrap RVA 0x38f360 (and inner call target) from the
live service image dump_live5/image.bin. Prints calls, ret sites and
reg writes around the inner call at file offset 0x38f649."""
import sys
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

IMG = "exens-analysis/dump_live5/image.bin"
data = open(IMG, "rb").read()
print(f"image {IMG} size={len(data)}")

def dis(rva, n=700):
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    md.detail = False
    code = data[rva:rva+n]
    out = []
    for ins in md.disasm(code, rva):
        out.append(ins)
        if ins.mnemonic == "ret":
            break
        if len(out) > 260:
            break
    return out

for rva in (0x38f360,):
    print(f"\n=== RVA 0x{rva:x} ===")
    for ins in dis(rva, 900):
        marker = ""
        if ins.address == 0x38f649:
            marker = "  <-- inner call site"
        print(f"{ins.address:08x}  {ins.bytes.hex():<24} {ins.mnemonic:<8} {ins.op_str}{marker}")

# decode the call at 0x38f649 manually: E8 rel32 or FF /2
import struct
for a in (0x38f649,):
    b = data[a:a+16]
    print(f"\nbytes at 0x{a:x}: {b.hex(' ')}")
    if b[0] == 0xE8:
        rel = struct.unpack_from("<i", b, 1)[0]
        print(f"E8 rel32={rel} target=0x{a+5+rel:x}")
    elif b[0] == 0xFF:
        print(f"FF modrm=0x{b[1]:02x} (indirect call if modrm reg=2)")

# disasm inner target if E8
b = data[0x38f649:0x38f649+5]
if b[0] == 0xE8:
    rel = struct.unpack_from("<i", b, 1)[0]
    tgt = 0x38f649 + 5 + rel
    print(f"\n=== inner RVA 0x{tgt:x} (first 120 insns) ===")
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    n = 0
    for ins in md.disasm(data[tgt:tgt+1200], tgt):
        print(f"{ins.address:08x}  {ins.bytes.hex():<24} {ins.mnemonic:<8} {ins.op_str}")
        n += 1
        if n > 120 or ins.mnemonic == "ret":
            break
