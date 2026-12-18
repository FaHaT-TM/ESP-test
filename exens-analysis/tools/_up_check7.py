"""Verify jmp at 0x406747 -> 0x40674e; full disasm 0x4066d0..0x4067e4 tail; call sites to 0x3a4200 containing funcs."""
import struct
PATH=r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image.bin"
PEPATH=r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image_pe.exe"
with open(PATH,"rb") as f: d=f.read()
with open(PEPATH,"rb") as f: pe=f.read()
try:
    from capstone import Cs, CS_ARCH_X86, CS_MODE_64
    md=Cs(CS_ARCH_X86,CS_MODE_64)
except Exception as e:
    md=None; print(e)

def dis(rva, ln, pre=0, maxn=90):
    s=rva-pre; print("\n-- disasm from 0x%x (len 0x%x) --"%(s,ln))
    c=0
    for ins in md.disasm(d[s:s+ln], s):
        print(" 0x%x:\t%-34s %s"%(ins.address, ins.mnemonic+" "+ins.op_str, " ".join("%02x"%b for b in ins.bytes)))
        c+=1
        if c>=maxn: break

print("jmp bytes at 0x406747: %s"%d[0x406747:0x40674E].hex())
rel=struct.unpack_from("<i",d,0x406747+1)[0]
print(" E9 rel=%d next=0x%x target=0x%x"%(rel,0x406747+5,0x406747+5+rel))
dis(0x4066D0, 0x120, maxn=70)
print("\n--- tail before call sites ---")
dis(0x4067D1, 0x20, pre=8, maxn=20)
dis(0x406AD5, 0x20, pre=8, maxn=20)

# pdata containing for call sites to 0x3a4200
e_lfanew=struct.unpack_from("<I",pe,0x3C)[0]
numsec=struct.unpack_from("<H",pe,e_lfanew+6)[0]
optsz=struct.unpack_from("<H",pe,e_lfanew+20)[0]
dirs=e_lfanew+24+112
exc_rva,exc_sz=struct.unpack_from("<II",pe,dirs+3*8)
def rva2off(rva):
    for i in range(numsec):
        soff=e_lfanew+24+optsz+i*40
        vsize,va,rawsz,rawptr=struct.unpack_from("<IIII",pe,soff+8)
        if va<=rva<va+max(vsize,rawsz): return rawptr+(rva-va)
    return None
eo=rva2off(exc_rva)
recs=[]
for k in range(0,exc_sz-12,12):
    b,e,u=struct.unpack_from("<III",pe,eo+k)
    if e>b and e-b<0x200000: recs.append((b,e,u))
def cont(a):
    r=[x for x in recs if x[0]<=a<x[1]]
    return [("0x%x-0x%x"%(b,e)) for b,e,u in r]
print("\n--- containing pdata for call sites to 0x3a4200 ---")
for s in (0x3A357C,0x3A35C9,0x3A3C50,0x3A3C9C):
    print(" site 0x%x in %s"%(s,cont(s)))
print("\n--- containing pdata for jmp-tail block ---")
for s in (0x4066D0,0x406747,0x40674E,0x4067DC,0x406AE0):
    print(" addr 0x%x in %s"%(s,cont(s)))

print("\n--- context of call sites to 0x3a4200 ---")
for s in (0x3A357C,0x3A3C50):
    dis(s, 24, pre=40, maxn=24)
print("done")
