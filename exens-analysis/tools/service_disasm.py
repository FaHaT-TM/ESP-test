#!/usr/bin/env python3
"""Disassemble memory-layout image.bin at RVA (offset == RVA)."""
import sys, struct
import capstone
blob = open(sys.argv[1], "rb").read()
rva = int(sys.argv[2], 0)
length = int(sys.argv[3], 0) if len(sys.argv) > 3 else 512
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
for insn in md.disasm(blob[rva:rva+length], rva):
    tgt = ""
    if insn.mnemonic == "call" and insn.op_str.startswith("0x"):
        pass
    print("RVA 0x%-8x %-28s %s %s" % (insn.address, " ".join("%02x" % b for b in insn.bytes), insn.mnemonic, insn.op_str))
