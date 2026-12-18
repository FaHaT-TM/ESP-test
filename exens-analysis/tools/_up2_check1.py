"""Level up: E8/E9/LEA/qword/dword callers for 10 functions above wrappers of 0x3a4200.
Targets: 0x3977d0 0x48e774 0x5a3de4 0x3a24a0 0x420f60 0x4213d0 0x5d3853 0x3feb70 0x421fad 0x478b20
Verify each raw E8/E9/LEA hit by capstone disasm of the containing .pdata function.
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
print("pdata valid=%d exc_rva=0x%x exc_sz=0x%x" % (len(recs),exc_rva,exc_sz))
begins=[r[0] for r in recs]
def containing(addr):
    out=[]
    # records are non-overlapping mostly; scan neighbours
    idx=bisect.bisect_right(begins,addr)
    for r in recs[max(0,idx-4):idx+4]:
        if r[0]<=addr<r[1]: out.append(r)
    return out
def exact_at(addr):
    return [r for r in recs if r[0]==addr]

try:
    from capstone import Cs, CS_ARCH_X86, CS_MODE_64
    md=Cs(CS_ARCH_X86,CS_MODE_64)
except Exception as ex:
    md=None; print("capstone missing",ex)

TARGETS=[0x3977D0,0x48E774,0x5A3DE4,0x3A24A0,0x420F60,0x4213D0,0x5D3853,0x3FEB70,0x421FAD,0x478B20]

def find_all(needle):
    out=[]; s=0
    while True:
        j=d.find(needle,s)
        if j<0: break
        out.append(j); s=j+1
    return out

def scan_op(op,t):
    hits=[]
    for i in range(n-5):
        if d[i]==op and i+5+struct.unpack_from("<i",d,i+1)[0]==t: hits.append(i)
    return hits

def scan_lea(t):
    hits=[]  # exact LEA rip-relative bytes, raw
    for p in range(n-7):
        # REX.W lea reg,[rip+disp32]: 48/49/4C/4D 8D modrm(00 reg 101)
        if d[p] in (0x48,0x49,0x4C,0x4D) and d[p+1]==0x8D and (d[p+2]&0xC7)==0x05:
            if p+7+struct.unpack_from("<i",d,p+3)[0]==t: hits.append((p,7))
        if d[p]==0x8D and (d[p+1]&0xC7)==0x05:
            if p+6+struct.unpack_from("<i",d,p+2)[0]==t: hits.append((p,6))
    return hits

def verify(site, kind, via_size):
    """Return (ok, containing_record, insn_text) by disasm containing func from entry."""
    cont=containing(site)
    if not cont: return (False, None, "no pdata container")
    if md is None: return (None, cont[0], "?")
    b,e,u=cont[0]
    # sites can be in a huge function; cap disasm length to 0x20000
    chunk=d[b:min(e,b+0x20000)]
    found=None
    for ins in md.disasm(chunk,b):
        if ins.address==site:
            found=ins; break
        if ins.address>site: break
    if found is None:
        return (False, cont[0], "site not an insn boundary in linear disasm (raw byte hit)")
    return (True, cont[0], "%s %s"%(found.mnemonic,found.op_str))

for t in TARGETS:
    ex=exact_at(t)
    cont=containing(t)
    print("\n========== TARGET 0x%x ==========" % t)
    print(" pdata exact@entry: %s" % ([(hex(b),hex(e),hex(u),e-b) for b,e,u in ex],))
    print(" pdata containing : %s" % ([(hex(b),hex(e),hex(u),e-b) for b,e,u in cont],))
    # first insns at entry
    if md:
        ins=list(md.disasm(d[t:t+48],t))[:6]
        print(" entry insns: %s" % "; ".join("0x%x %s %s"%(i.address,i.mnemonic,i.op_str) for i in ins))
    for op,name in ((0xE8,"CALL"),(0xE9,"JMP")):
        raw=scan_op(op,t)
        print(" %s (0x%02x) -> entry: %d raw hits %s"%(name,op,len(raw),[hex(x) for x in raw]))
        for s in raw:
            ok,rec,txt=verify(s,name,5)
            if rec: print("    site 0x%x bytes=%s verified=%s in 0x%x-0x%x (size %d): %s"%(s,d[s:s+5].hex(),ok,rec[0],rec[1],rec[1]-rec[0],txt))
            else: print("    site 0x%x bytes=%s verified=%s: %s"%(s,d[s:s+5].hex(),ok,txt))
    lea=scan_lea(t)
    print(" LEA -> entry: %d raw hits %s"%(len(lea),[(hex(p),d[p:p+l].hex()) for p,l in lea]))
    for p,l in lea:
        ok,rec,txt=verify(p,"LEA",l)
        if rec: print("    lea 0x%x verified=%s in 0x%x-0x%x: %s"%(p,ok,rec[0],rec[1],txt))
    qw=find_all(struct.pack("<Q",BASE+t))
    dw=find_all(struct.pack("<I",t))
    print(" qword VA hits: %s"%([hex(x) for x in qw],))
    print(" dword RVA hits (first 40): count=%d %s"%(len(dw),[hex(x) for x in dw[:40]]))
    # E8 to any byte inside body (raw), only count + first sites, to spot alt entries
    if ex:
        b,e,u=ex[0]
        inside=[]
        for i in range(n-5):
            if d[i]==0xE8:
                tg=i+5+struct.unpack_from("<i",d,i+1)[0]
                if b<tg<e: inside.append((i,tg))
        print(" E8 -> interior byte of body: count=%d %s"%(len(inside),[(hex(i),hex(tg)) for i,tg in inside[:20]]))
print("\ndone")
