"""Second pass for the 7 targets with 0 E8 hits in _up2_check1:
- movabs imm64 = VA(target) raw scan
- EB rel8 / Jcc rel8 / Jcc rel32 -> entry raw scan
- qword VA hit context (0x3feb70: 0x69b9a8, 0x69bae8)
- dword RVA hit classification vs .pdata exception-dir range
- predecessor pdata record (fallthrough into entry?)
- independent recount of E8->entry via find of b'\xe8' positions chunked differently
"""
import struct, bisect
PEPATH = r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image_pe.exe"
BINPATH = r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image.bin"
with open(PEPATH,"rb") as f: pe=f.read()
with open(BINPATH,"rb") as f: d=f.read()
n=len(d); BASE=0x7FF6CD4B0000
e_lfanew=struct.unpack_from("<I",pe,0x3C)[0]
numsec=struct.unpack_from("<H",pe,e_lfanew+6)[0]
optsz=struct.unpack_from("<H",pe,e_lfanew+20)[0]
opt=e_lfanew+24
exc_rva,exc_sz=struct.unpack_from("<II",pe,opt+112+3*8)
secs=[]
for i in range(numsec):
    soff=e_lfanew+24+optsz+i*40
    vsize,va,rawsz,rawptr=struct.unpack_from("<IIII",pe,soff+8)
    secs.append((va,max(vsize,rawsz),rawptr))
def rva2off(rva):
    for va,span,rawptr in secs:
        if va<=rva<va+span: return rawptr+(rva-va)
    return None
exc_off=rva2off(exc_rva)
recs=[]
for k in range(0,exc_sz-11,12):
    b,e,u=struct.unpack_from("<III",pe,exc_off+k)
    if e>b and e-b<0x200000: recs.append((b,e,u))
recs.sort()
begins=[r[0] for r in recs]
print("exc dir in image.bin RVA range: 0x%x-0x%x (image.bin off==RVA)"%(exc_rva,exc_rva+exc_sz))
def find_all(nd):
    out=[]; s=0
    while True:
        j=d.find(nd,s)
        if j<0: break
        out.append(j); s=j+1
    return out

ZERO=[0x3977D0,0x48E774,0x5A3DE4,0x4213D0,0x5D3853,0x3FEB70,0x421FAD]
ALL=ZERO+[0x3A24A0,0x420F60,0x478B20]

# movabs: REX.W (0x48-0x4F with W) B8+r imm64 == VA target
print("\n=== movabs imm64 == VA(target) ===")
for t in ALL:
    va=BASE+t; hits=[]
    for i in range(n-10):
        if d[i] in (0x48,0x49,0x4A,0x4B,0x4C,0x4D,0x4E,0x4F) and 0xB8<=d[i+1]<=0xBF:
            if struct.unpack_from("<Q",d,i+2)[0]==va: hits.append(i)
    print(" target 0x%x movabs hits: %s"%(t,[hex(x) for x in hits]))

print("\n=== EB rel8 / Jcc(70-7f,0f80-8f) -> entry (targets with 0 E8) ===")
for t in ZERO:
    eb=[]; j8=[]; j32=[]
    for i in range(n-2):
        if d[i]==0xEB and i+2+struct.unpack_from("<b",d,i+1)[0]==t: eb.append(i)
        if 0x70<=d[i]<=0x7F and i+2+struct.unpack_from("<b",d,i+1)[0]==t: j8.append(i)
    for i in range(n-6):
        if d[i]==0x0F and 0x80<=d[i+1]<=0x8F and i+6+struct.unpack_from("<i",d,i+2)[0]==t: j32.append(i)
    print(" target 0x%x EB=%s Jcc8=%s Jcc32=%s"%(t,[hex(x) for x in eb][:10],[hex(x) for x in j8][:10],[hex(x) for x in j32][:10]))

print("\n=== dword RVA hit classification ===")
for t in ALL:
    hits=find_all(struct.pack("<I",t))
    cls=[]
    for h in hits:
        where = "pdata-exc-dir" if exc_rva<=h<exc_rva+exc_sz and (h-exc_rva)%12==0 else ("exc-dir-off12" if exc_rva<=h<exc_rva+exc_sz else "other")
        # if inside exc dir at record start, show triple
        extra=""
        if exc_rva<=h<exc_rva+exc_sz and (h-exc_rva)%12==0:
            b,e,u=struct.unpack_from("<III",d,h)
            extra="rec(begin=0x%x,end=0x%x,unwind=0x%x)"%(b,e,u)
        else:
            extra="ctx qwords: %s"%([hex(x) for x in struct.unpack_from("<QQQ",d,max(0,h-8))],)
        cls.append("0x%x[%s] %s"%(h,where,extra))
    print(" target 0x%x dword hits=%d"%(t,len(hits)))
    for c in cls: print("   ",c)

print("\n=== qword VA context for 0x3feb70 ===")
for h in find_all(struct.pack("<Q",BASE+0x3FEB70)):
    print(" slot hit at file off 0x%x:"%h)
    for k in range(-4,6):
        off=h+k*8
        v=struct.unpack_from("<Q",d,off)[0]
        txt=""
        if BASE<=v<BASE+n:
            rva=v-BASE
            s=d[rva:rva+48].split(b"\x00")[0]
            import string
            if s and all(32<=c<127 for c in s): txt=repr(s.decode())
        print("   off 0x%x (+%+d): 0x%x %s"%(off,k*8,v,txt))

print("\n=== predecessor record / fallthrough check ===")
for t in ALL:
    idx=bisect.bisect_left(begins,t)
    print(" target 0x%x:"%t)
    for r in recs[max(0,idx-2):idx+2]:
        print("   rec 0x%x-0x%x unwind 0x%x size %d %s"%(r[0],r[1],r[2],r[1]-r[0],"ENTRY" if r[0]==t else ""))

print("\n=== independent E8 recount (find-based) ===")
for t in ALL:
    cnt=0; sites=[]; s=0
    while True:
        j=d.find(b"\xe8",s)
        if j<0 or j+5>n: break
        if j+5+struct.unpack_from("<i",d,j+1)[0]==t: cnt+=1; sites.append(j)
        s=j+1
    print(" target 0x%x E8 count=%d sites=%s"%(t,cnt,[hex(x) for x in sites]))
print("done")
