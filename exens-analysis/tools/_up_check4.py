"""qword VA refs to jmp stubs; full .pdata directory from PE; function containing 0x3a44a8; refs to table bases."""
import struct, json
PATH = r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image.bin"
PEPATH = r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image_pe.exe"
with open(PATH, "rb") as f: d = f.read()
n = len(d); BASE = 0x7FF6CD4B0000
try:
    from capstone import Cs, CS_ARCH_X86, CS_MODE_64
    md = Cs(CS_ARCH_X86, CS_MODE_64); HAVE = True
except Exception: HAVE = False

def find_all(needle):
    out=[]; s=0
    while True:
        j=d.find(needle,s)
        if j<0: break
        out.append(j); s=j+1
    return out

STUBS=[0x404B5C,0x404B8C,0x404BBA,0x404ECA,0x4051DC,0x40520C,0x40523A,0x40543A,0x40573C,0x40576C,0x40579A]
# stub entry points actually = function starts before jmp (mov eax...). Real entry = first insn of stub func.
# Our E9 sites are the jmp insn itself; callers would call stub start. Find stub starts via disasm refs above:
# 0x404b40, and similarly scan: each stub start = site - 0x1c? verify per site by disasm below.
print("--- qword VA refs to jmp insn addrs and to (jmp-0x1c) ---")
for st in STUBS:
    for cand in (st, st-0x1C):
        hits=find_all(struct.pack("<Q", BASE+cand))
        if hits: print(" VA(0x%x) at %s" % (cand,[hex(x) for x in hits]))

print("\n--- dword RVA refs to stub starts guess ---")
for st in STUBS:
    hits=find_all(struct.pack("<I", st-0x1C))
    if hits: print(" RVA(0x%x) at %s" % (st-0x1C,[hex(x) for x in hits]))

# PE pdata directory
with open(PEPATH,"rb") as f: pe=f.read()
e_lfanew=struct.unpack_from("<I",pe,0x3C)[0]
assert pe[e_lfanew:e_lfanew+4]==b"PE\0\0"
numsec=struct.unpack_from("<H",pe,e_lfanew+6)[0]
optsz=struct.unpack_from("<H",pe,e_lfanew+20)[0]
opt=e_lfanew+24
# data directories offset: PE32+ opt header 112 bytes into opt for dirs? e_lfanew+24+96 for PE32+, +112? standard: PE32+ optional header size 240, dirs start at +112
dirs=opt+112
exc_rva,exc_sz=struct.unpack_from("<II",pe,dirs+3*8)
print("\nexception dir RVA=0x%x size=0x%x nrec=%d" % (exc_rva,exc_sz,exc_sz//12))
def rva2off(rva):
    # sections
    for i in range(numsec):
        soff=e_lfanew+24+optsz+i*40
        vsize,va,rawsz,rawptr=struct.unpack_from("<IIII",pe,soff+8)
        if va<=rva<va+max(vsize,rawsz): return rawptr+(rva-va)
    return rva  # loaded image fallback (offset==RVA in image.bin)
print("sections:")
for i in range(numsec):
    soff=e_lfanew+24+optsz+i*40
    name=pe[soff:soff+8].rstrip(b"\0").decode()
    vsize,va,rawsz,rawptr=struct.unpack_from("<IIII",pe,soff+8)
    print(" %s VA=0x%x VSZ=0x%x RAW=0x%x@0x%x" % (name,va,vsize,rawsz,rawptr))
exc_off=rva2off(exc_rva)
recs=[]
# pdata in image.bin at offset==RVA
for k in range(exc_off, exc_off+exc_sz-12, 12):
    b,e,u=struct.unpack_from("<III",d,k)
    if b==0 and e==0: continue
    recs.append((b,e,u,k))
print("pdata recs parsed: %d" % len(recs))
for addr in (0x3A44A8,0x3A4584,0x3A45E3,0x4066D0,0x4067DC,0x544FD0,0x404B5C,0x404B40):
    cont=[r for r in recs if r[0]<=addr<r[1]]
    print(" containing 0x%x: %s" % (addr, [(hex(b),hex(e),hex(u)) for b,e,u,k in cont]))

# nearest recs to 0x3a44a8 begin
recs_sorted=sorted(recs)
import bisect
begins=[r[0] for r in recs_sorted]
idx=bisect.bisect_right(begins,0x3A44A8)
print("\nrecs around 0x3a44a8:")
for r in recs_sorted[max(0,idx-4):idx+3]:
    print("  begin=0x%x end=0x%x unwind=0x%x off=0x%x" % r)

print("\n--- E8/E9/0F8x to 0x3a44a8-containing entry & to 0x3a4584 (cond jumps already known) ---")
# entry candidates from containing recs
cands=set()
for b,e,u,k in recs:
    if b<=0x3A44A8<e: cands.add(b)
print("entry candidates:", [hex(c) for c in cands])
for op in (0xE8,0xE9):
    hits={t:[] for t in cands}
    for i in range(n-5):
        if d[i]!=op: continue
        rel=struct.unpack_from("<i",d,i+1)[0]
        tg=i+5+rel
        if tg in cands: hits[tg].append(i)
    for t in cands:
        if hits[t]: print(" op0x%02x ->0x%x from %s"%(op,t,[hex(x) for x in hits[t]][:20]))

print("\n--- qword VA refs to containing entry and to table bases 0x7439b0/0x743900 ---")
for tgt_rva in list(cands)+[0x7439B0,0x743900,0x743948,0x743978,0x7439E8]:
    hits=find_all(struct.pack("<Q",BASE+tgt_rva))
    if hits: print(" VA(0x%x) at %s"%(tgt_rva,[hex(x) for x in hits][:20]))

print("\n--- stub starts disasm (verify entry = jmp-0x1c?) ---")
for st in STUBS:
    s=st-0x1C
    insns=list(md.disasm(d[s:s+0x20],s)) if HAVE else []
    print(" stub jmp 0x%x start~0x%x: %s | ... last: %s" % (st,s,
        " ; ".join("%x:%s"%(i.address,i.mnemonic+" "+i.op_str) for i in insns[:3]),
        insns[-1].mnemonic+" "+insns[-1].op_str if insns else "?"))
