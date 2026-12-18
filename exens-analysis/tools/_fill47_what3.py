#!/usr/bin/env python3
"""Full linear disasm for the two no-LEA bodies + predecessor of 0x5a3de4 tail."""
import struct
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
img = Path(__file__).resolve().parent.parent / "dump_live5" / "image.bin"
data = img.read_bytes()
md = Cs(CS_ARCH_X86, CS_MODE_64)
for name,b,e in [("0x3977d0",0x3977d0,0x397867),("0x5a3d80-5a3de4",0x5a3d80,0x5a3e24)]:
    print("\n== %s ==" % name)
    for ins in md.disasm(data[b:e], b):
        print("0x%x %s %s" % (ins.address, ins.mnemonic, ins.op_str))
