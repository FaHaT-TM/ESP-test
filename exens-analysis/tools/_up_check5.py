"""Correct .pdata from image_pe.exe raw sections; entry containing 0x3a44a8; refs to stub starts and table 0x7439b0."""
import struct
PEPATH = r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image_pe.exe"
BINPATH = r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image.bin"
with open(PEPATH,"rb") as f: pe=f.read()
with open(BINPATH,"rb") as f: d=f.read()
n=len(d); BASE=0x7FF6CD4B0000
e_lfanew=struct.unpack_from("<I",pe,0x3C)[0]
numsec=struct.unpack_from("<H",pe,e_lfanew+6)[0]
optsz=struct.unpack_from("<H",pe,e_lfanew+20)[0]
opt=e_lfanew+24
dirs=opt+112
exc_rva,exc_sz=struct.unpack_from("<II",pe,dirs+3*8)
print("exc RVA=0x%x size=0x%x n=%d" % (exc_rva,exc_sz,exc_sz//12))
def rva2off(rva):
    for i in range(numsec):
        soff=e_lfanew+24+optsz+i*40
        vsize,va,rawsz,rawptr=struct.unpack_from("<IIII",pe,soff+8)
        span=max(vsize,rawsz)
        if va<=rva<va+span: return rawptr+(rva-va)
    return None
exc_off=rva2off(exc_rva)
print("exc off in pe file=0x%x" % exc_off)
recs=[]
for k in range(0, exc_sz-12, 12):
    off=exc_off+k
    b,e,u=struct.unpack_from("<III",pe,off)
    recs.append((b,e,u))
valid=[r for r in recs if r[1]>r[0] and r[1]-r[0]<0x200000]
print("valid recs=%d / %d" % (len(valid), len(recs)))
for addr in (0x3A44A8,0x3A4584,0x3A45E3,0x4066D0,0x4067DC,0x406AE0,0x544FD0,0x404B40,0x404B5C,0x405720):
    cont=[r for r in valid if r[0]<=addr<r[1]]
    print(" containing 0x%x: %s" % (addr, [(hex(b),hex(e),hex(u)) for b,e,u in cont[:3]]))
# sorted by begin, neighbours of 0x3a44a8
vs=sorted(valid)
import bisect
begins=[r[0] for r in vs]
for probe in (0x3A44A8, 0x544FD0):
    idx=bisect.bisect_right(begins,probe)
    print("\nneighbours of 0x%x:" % probe)
    for r in vs[max(0,idx-3):idx+3]:
        print("  begin=0x%x end=0x%x unwind=0x%x size=%d" % (r[0],r[1],r[2],r[1]-r[0]))

try:
    from capstone import Cs, CS_ARCH_X86, CS_MODE_64
    md=Cs(CS_ARCH_X86,CS_MODE_64)
    HAVE=True
except Exception: HAVE=False

def find_all(buf, needle):
    out=[]; s=0
    while True:
        j=buf.find(needle,s)
        if j<0: break
        out.append(j); s=j+1
    return out

print("\n--- refs (VA qword / RVA dword in image.bin) to stub starts & entries ---")
STUB_STARTS=[0x404B40,0x404B70,0x404BA0,0x404EB0,0x4051C0,0x4051F0,0x405220,0x405420,0x405720,0x405750,0x405780]
ENTRY_3A=None
for b,e,u in vs:
    if b<=0x3A44A8<e: ENTRY_3A=b
print("entry containing 0x3a44a8 = %s" % (hex(ENTRY_3A) if ENTRY_3A else None))
tgts = STUB_STARTS + ([ENTRY_3A] if ENTRY_3A else []) + [0x7439B0,0x743900]
for t in tgts:
    qw=find_all(d, struct.pack("<Q",BASE+t))
    dw=find_all(d, struct.pack("<I",t))
    print(" target 0x%x: qwordVA=%s dwordRVA=%s" % (t,[hex(x) for x in qw][:12],[hex(x) for x in dw][:12]))

print("\n--- E8/E9 to stub starts / entry_3a ---")
cands=set(STUB_STARTS+([ENTRY_3A] if ENTRY_3A else []))
for op in (0xE8,0xE9):
    hits={t:[] for t in cands}
    for i in range(n-5):
        if d[i]!=op: continue
        rel=struct.unpack_from("<i",d,i+1)[0]
        tg=i+5+rel
        if tg in cands: hits[tg].append(i)
    for t in sorted(cands):
        if hits[t]: print(" op0x%02x ->0x%x from %s"%(op,t,[hex(x) for x in hits[t]][:20]))

print("\n--- context around pdata slot 0x1ce9a20 (dword RVA refs to stubs 0x404b40..) ---")
for off in (0x1CE9A20,0x1CE9AB0,0x1CE9B4C):
    print(" off 0x%x:" % off)
    for o in range(off-32, off+72, 12):
        b,e,u=struct.unpack_from("<III",d,o)
        print("   +0x%x triple? begin=0x%x end=0x%x unwind=0x%x  bytes=%s"%(o,b,e,u,d[o:o+12].hex()))

if HAVE and ENTRY_3A:
    print("\n--- disasm entry 0x%x first 40 ins ---" % ENTRY_3A)
    cnt=0
    for ins in md.disasm(d[ENTRY_3A:ENTRY_3A+800], ENTRY_3A):
        print(" 0x%x:\t%-30s %s"%(ins.address, ins.mnemonic+" "+ins.op_str, " ".join("%02x"%x for x in ins.bytes)))
        cnt+=1
        if cnt>=40: break
print("done")
