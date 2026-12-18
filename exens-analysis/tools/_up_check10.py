"""Containing .pdata for wrapper/stub call sites; aligned disasm at LEA candidates 0x5419f3 etc; E8 to any byte in stub bodies."""
import struct
PATH=r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image.bin"
PEPATH=r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image_pe.exe"
with open(PATH,"rb") as f: d=f.read()
with open(PEPATH,"rb") as f: pe=f.read()
n=len(d); BASE=0x7FF6CD4B0000
try:
    from capstone import Cs, CS_ARCH_X86, CS_MODE_64
    md=Cs(CS_ARCH_X86,CS_MODE_64)
except Exception: md=None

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
eo=rva2off(exc_rva)
recs=[]
for k in range(0,exc_sz-12,12):
    b,e,u=struct.unpack_from("<III",pe,eo+k)
    if e>b and e-b<0x200000: recs.append((b,e,u))
def cont(a):
    return [("0x%x-0x%x"%(b,e)) for b,e,u in recs if b<=a<e]

print("=== wrapper call sites -> containing function ===")
wrapsites=[0x397836,0x48E7C0,0x5A3E16,0x3A24FC,0x42100A,0x421468,0x5D388F,0x3A251A,0x3FEBDA,0x4221EF,0x478CB1]
for s in wrapsites:
    print(" site 0x%x in %s bytes=%s"%(s,cont(s),d[s:s+5].hex()))
# which wrapper each calls
pairs=[(0x397836,0x3A3530),(0x48E7C0,0x3A3530),(0x5A3E16,0x3A3530),(0x3A24FC,0x3A3590),(0x42100A,0x3A3590),(0x421468,0x3A3590),(0x5D388F,0x3A3C00),(0x3A251A,0x3A3C60),(0x3FEBDA,0x3A3C60),(0x4221EF,0x3A3C60),(0x478CB1,0x3A3C60)]
for s,w in pairs:
    print("  call 0x%x -> wrap 0x%x (in %s)"%(s,w,cont(s)))

print("\n=== stub call sites -> containing ===")
for s in (0x3A4A7F,0x48D355,0x48D4F1,0x3A4A3D,0x48D667,0x48D7EC):
    print(" site 0x%x in %s bytes=%s"%(s,cont(s),d[s:s+5].hex()))

print("\n=== E8 to ANY byte inside stub bodies (start..jmp+5) ===")
STUBS=[(0x404B40,0x404B5C),(0x404B70,0x404B8C),(0x404BA0,0x404BBA),(0x404EB0,0x404ECA),(0x4051C0,0x4051DC),(0x4051F0,0x40520C),(0x405220,0x40523A),(0x405420,0x40543A),(0x405720,0x40573C),(0x405750,0x40576C),(0x405780,0x40579A)]
ranges={}
for a,b in STUBS:
    for x in range(a,b+5): ranges[x]=(a,b)
hits={}
for i in range(n-5):
    if d[i]!=0xE8: continue
    tg=i+5+struct.unpack_from("<i",d,i+1)[0]
    if tg in ranges: hits.setdefault(ranges[tg],[]).append((i,tg))
for k in sorted(hits):
    print(" stub 0x%x-0x%x callers: %s"%(k[0],k[1],[(hex(i),hex(t)) for i,t in hits[k]]))
print(" stubs with no E8 to any byte: %s"%[hex(a) for a,b in STUBS if (a,b) not in hits])

def dis_from(start,ln,maxn=30):
    print("\n-- from 0x%x --"%start); c=0
    for ins in md.disasm(d[start:start+ln],start):
        print(" 0x%x:\t%-34s %s"%(ins.address,ins.mnemonic+" "+ins.op_str," ".join("%02x"%x for x in ins.bytes)))
        c+=1
        if c>=maxn: break

print("\n=== LEA candidates aligned disasm ===")
for cand in (0x5419F3,0x541A5D,0x541BA5,0x541D8B,0x546170):
    # try start=cand-1 (REX) and cand
    for s in (cand-1,cand):
        ins=list(md.disasm(d[s:s+7],s))
        if ins and ins[0].mnemonic=="lea":
            print("cand 0x%x start 0x%x: %s %s bytes=%s"%(cand,s,ins[0].mnemonic,ins[0].op_str,d[s:s+ins[0].size].hex()))
            break
    else:
        print("cand 0x%x: no lea at -1/0; bytes=%s"%(cand,d[cand-1:cand+8].hex()))
        dis_from(cand-16,48,maxn=14)

print("\n=== qword VA refs to method-table slot addresses themselves ===")
def find_all(nd):
    out=[]; s=0
    while True:
        j=d.find(nd,s)
        if j<0: break
        out.append(j); s=j+1
    return out
for t in (0x7439E8,0x743B18,0x743C28,0x743D18,0x743E48,0x743980,0x743900):
    print(" VA(0x%x) at %s"%(t,[hex(x) for x in find_all(struct.pack("<Q",BASE+t))]))

print("\n=== strings immediately before each method table (name field?) ===")
for slot in (0x7439E8,0x743B18,0x743C28,0x743D18,0x743E48):
    chunk=d[slot-0x80:slot]
    # printable strings in chunk
    strs=[]; cur=b""
    for ch in chunk:
        if 32<=ch<127: cur+=bytes([ch])
        else:
            if len(cur)>=4: strs.append(cur.decode())
            cur=b""
    if len(cur)>=4: strs.append(cur.decode())
    print(" slot 0x%x strings before: %s"%(slot,strs[-3:]))
print("done")
