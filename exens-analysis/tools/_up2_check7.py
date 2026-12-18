"""Check7: E8/E9 callers of predecessor entries 0x48e6eb and 0x5d3780 (reached via jne/jbe into
0x48e774 / 0x5d3853); EB/Jcc scans; then regenerate _up2_appendix.md with encoding='utf-8'.
"""
import struct, bisect
PEPATH = r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image_pe.exe"
BINPATH = r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image.bin"
OUTMD = r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\_up2_appendix.md"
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
def containing(addr):
    idx=bisect.bisect_right(begins,addr)
    return [r for r in recs[max(0,idx-4):idx+4] if r[0]<=addr<r[1]]
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
md=Cs(CS_ARCH_X86,CS_MODE_64)
def scan_op(op,t):
    return [i for i in range(n-5) if d[i]==op and i+5+struct.unpack_from("<i",d,i+1)[0]==t]
def verify(sites):
    out=[]
    for s in sites:
        cont=containing(s)
        if not cont: continue
        b,e,u=cont[0]
        ok=False
        for ins in md.disasm(d[b:min(e,b+0x20000)],b):
            if ins.address==s: ok=True; break
            if ins.address>s: break
        out.append((s,ok,b,e))
    return out

for t in (0x48E6EB,0x5D3780):
    print("\ntarget pred-entry 0x%x rec=%s"%(t,[(hex(b),hex(e),e-b) for b,e,u in containing(t)]))
    for op,name in ((0xE8,"E8"),(0xE9,"E9")):
        raw=scan_op(op,t)
        ver=verify(raw)
        print(" %s raw=%d verified=%d"%(name,len(raw),sum(1 for _,ok,_,_ in ver if ok)))
        for s,ok,b,e in ver:
            print("   site 0x%x bytes=%s boundary=%s body 0x%x-0x%x (%d)"%(s,d[s:s+5].hex(),ok,b,e,e-b))
    eb=[i for i in range(n-2) if d[i]==0xEB and i+2+struct.unpack_from("<b",d,i+1)[0]==t]
    j8=[i for i in range(n-2) if 0x70<=d[i]<=0x7F and i+2+struct.unpack_from("<b",d,i+1)[0]==t]
    print(" EB/Jcc8 -> entry: %s / %s"%([hex(x) for x in eb],[hex(x) for x in j8]))

print("\n=== regenerate appendix (utf-8) ===")
lines=[]
lines.append("")
lines.append("#### Приложение: полные списки E8-вызывателей трамплинов к `0x3a24a0`")
lines.append("")
lines.append("Сгенерировано `tools/_up2_check7.py` (повторный скан `E8 rel32` на вход")
lines.append("трамплина, проверка границы инструкции линейным дизасмом от входа тела")
lines.append("по `.pdata`).")
lines.append("")
for stub in (0x3A1450,0x3A1470,0x3A1A40):
    raw=scan_op(0xE8,stub)
    ver=[x for x in verify(raw) if x[1]]
    bodies={}
    for s,ok,b,e in ver: bodies.setdefault((b,e),[]).append(s)
    lines.append("- Трам dispatch `0x%x`: E8-сайтов проверено %d/%d, тел %d:"%(stub,len(ver),len(raw),len(bodies)))
    for (b,e) in sorted(bodies):
        ss=", ".join("0x%x"%s for s in sorted(bodies[(b,e)]))
        lines.append("  - тело `0x%x-0x%x` (%d б): %s"%(b,e,e-b,ss))
    lines.append("")
with open(OUTMD,"w",encoding="utf-8") as f:
    f.write("\n".join(lines))
print("appendix written, lines=%d"%len(lines))
print("done")
