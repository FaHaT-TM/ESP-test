"""Instructions immediately before je 0x3a44a8 and before call rbx; entry of je block taken path args."""
import struct
PATH=r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image.bin"
with open(PATH,"rb") as f: d=f.read()
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
md=Cs(CS_ARCH_X86,CS_MODE_64)

def seq(start, ln, maxn=60):
    out=[]
    for ins in md.disasm(d[start:start+ln], start):
        out.append(ins)
        if len(out)>=maxn: break
    return out

# walk backward from 0x3a44a8: find start s such that disasm hits 0x3a44a8 exactly, with as many insns as possible before it
def find_seq(target, lo):
    for s in range(target, lo, -1):
        insns=seq(s, target-s+16)
        addrs=[i.address for i in insns]
        if target in addrs and addrs.index(target)>=3:
            return s, insns
    return None, []

s,insns=find_seq(0x3A44A8, 0x3A4400)
print("seq to je start=%s"%hex(s) if s else "not found")
for ins in insns:
    print(" 0x%x:\t%-36s %s"%(ins.address, ins.mnemonic+" "+ins.op_str, " ".join("%02x"%x for x in ins.bytes)))

s2,insns2=find_seq(0x3A468C, 0x3A4600)
print("\nseq to call rbx start=%s"%hex(s2) if s2 else "not found")
for ins in insns2:
    print(" 0x%x:\t%-36s %s"%(ins.address, ins.mnemonic+" "+ins.op_str, " ".join("%02x"%x for x in ins.bytes)))

print("\nbytes 0x3a4490..0x3a44b0: %s"%d[0x3A4490:0x3A44B0].hex())
print("bytes 0x3a4660..0x3a4695: %s"%d[0x3A4660:0x3A4695].hex())
