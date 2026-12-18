"""Aligned disasm from hand-decoded starts 0x3a4491 and 0x3a4676 area."""
import struct
PATH=r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image.bin"
with open(PATH,"rb") as f: d=f.read()
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
md=Cs(CS_ARCH_X86,CS_MODE_64)
def show(s,ln,maxn=30):
    print("\n-- from 0x%x --"%s); c=0
    for ins in md.disasm(d[s:s+ln],s):
        print(" 0x%x:\t%-36s %s"%(ins.address,ins.mnemonic+" "+ins.op_str," ".join("%02x"%x for x in ins.bytes)))
        c+=1
        if c>=maxn: break
show(0x3A4491,0x30)
# find rbx load: scan bytes 49 8b 5e 28
for off in range(0x3A4600,0x3A4690):
    if d[off:off+4]==bytes([0x49,0x8B,0x5E,0x28]):
        print("\nmov rbx,[r14+0x28] bytes at 0x%x"%off)
        show(off-16,0x40)
