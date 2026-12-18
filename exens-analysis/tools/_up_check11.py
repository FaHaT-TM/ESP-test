"""Align context before je 0x3a44a8 and before call rbx 0x3a4681; LEA contexts 0x5419f2..; LEA to stub starts; table dump 0x743880.."""
import struct
PATH=r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image.bin"
with open(PATH,"rb") as f: d=f.read()
n=len(d); BASE=0x7FF6CD4B0000
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
md=Cs(CS_ARCH_X86,CS_MODE_64)

def align_start(target, backmax=400):
    for back in range(0,backmax):
        s=target-back
        addrs=[i.address for i in md.disasm(d[s:target+16],s)]
        if target in addrs: return s
    return None

def show(target, before=80, maxn=40):
    s=align_start(target,before+16)
    print("\n-- aligned to 0x%x start=%s --"%(target, hex(s) if s else None))
    if s is None: return
    c=0
    for ins in md.disasm(d[s:target+32],s):
        mark=" <==" if ins.address==target else ""
        print(" 0x%x:\t%-36s %s%s"%(ins.address,ins.mnemonic+" "+ins.op_str," ".join("%02x"%x for x in ins.bytes),mark))
        c+=1
        if c>=maxn: break

show(0x3A44A8)
show(0x3A4681)
show(0x5419F2)
show(0x541BA4)
show(0x406713)

print("\n=== exact LEA rip to stub starts / entries ===")
targets={0x404B40,0x404B70,0x404BA0,0x404EB0,0x4051C0,0x4051F0,0x405220,0x405420,0x405720,0x405750,0x405780,0x4066D0,0x3A4200,0x544FD0,0x7439E8,0x743B18,0x743900,0x743948,0x7439B0}
hits={t:[] for t in targets}
for rex in (False,True):
    for p in range(n-7):
        if rex:
            if d[p] not in (0x48,0x49,0x4C,0x4D) or d[p+1]!=0x8D: continue
            mp=p+2; il=7
        else:
            if d[p]!=0x8D: continue
            mp=p+1; il=6
        if (d[mp]&0xC7)!=0x05: continue
        tg=p+il+struct.unpack_from("<i",d,mp+1)[0]
        if tg in targets: hits[tg].append(p)
for t in sorted(targets):
    if hits[t]: print(" lea ->0x%x from %s"%(t,[hex(x) for x in hits[t]]))
print("done lea")

print("\n=== table dump qwords 0x743880..0x743a30 (only in-image VAs + small ints) ===")
lo,hi=BASE,BASE+n
for off in range(0x743880,0x743A30,8):
    q=struct.unpack_from("<Q",d,off)[0]
    if lo<=q<hi: print(" 0x%x: VA->RVA 0x%x"%(off,q-BASE))
    elif q<0x1000: print(" 0x%x: int %d"%(off,q))
print("\nstrings 0x743880..0x7439e8:")
chunk=d[0x743880:0x7439E8]
for s in chunk.split(b"\0"):
    if len(s)>=4 and all(32<=c<127 for c in s): print("  %r"%s)
print("done")
