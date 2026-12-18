"""Check6:
1) tail of rec 0x5a3d80-0x5a3dd5 (before fallthrough fragment to 0x5a3de4); E8/E9 -> 0x5a3d80 verified.
2) E8 -> 0x421e80 sites 0x421ae1/0x421e3a boundary-verify + containers.
3) E8 -> getter 0x3ff4d0 (lea rax,[0x69bb60]; ret) raw sites + containers.
4) Write _up2_appendix.md: full boundary-verified E8 site lists for stubs
   0x3a1450/0x3a1470/0x3a1a40 grouped by containing body. Deterministic re-scan.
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
def containing(addr):
    idx=bisect.bisect_right(begins,addr)
    return [r for r in recs[max(0,idx-4):idx+4] if r[0]<=addr<r[1]]
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
md=Cs(CS_ARCH_X86,CS_MODE_64)

def scan_op(op,t):
    return [i for i in range(n-5) if d[i]==op and i+5+struct.unpack_from("<i",d,i+1)[0]==t]
def verified_sites(sites):
    out=[]
    for s in sites:
        cont=containing(s)
        if not cont: continue
        b,e,u=cont[0]
        ok=False
        for ins in md.disasm(d[b:min(e,b+0x20000)],b):
            if ins.address==s: ok=True; break
            if ins.address>s: break
        if ok: out.append((s,b,e))
    return out

print("=== 1) rec 0x5a3d80-0x5a3dd5 tail ===")
insns=list(md.disasm(d[0x5A3D80:0x5A3DE4],0x5A3D80))
for ins in insns[-10:]:
    print("  0x%x:\t%-36s %s"%(ins.address,ins.mnemonic+" "+ins.op_str," ".join("%02x"%x for x in ins.bytes)))
print(" rec1033? boundaries near 0x5a3dd5: %s"%([hex(i.address) for i in insns if 0x5A3DC0<=i.address<0x5A3DE4],))
for op in (0xE8,0xE9):
    raw=scan_op(op,0x5A3D80)
    ver=verified_sites(raw)
    print(" op0x%02x -> 0x5a3d80 raw=%s verified=%s containers=%s"%(op,[hex(x) for x in raw],[hex(s) for s,b,e in ver],sorted(set((hex(b),hex(e)) for s,b,e in ver))))

print("\n=== 2) E8 -> 0x421e80 verify ===")
raw=scan_op(0xE8,0x421E80)
ver=verified_sites(raw)
print(" raw=%s verified:"%([hex(x) for x in raw],))
for s,b,e in ver: print("  site 0x%x bytes=%s body 0x%x-0x%x size %d"%(s,d[s:s+5].hex(),b,e,e-b))

print("\n=== 3) E8 -> getter 0x3ff4d0 ===")
raw=scan_op(0xE8,0x3FF4D0)
print(" raw count=%d sites=%s"%(len(raw),[hex(x) for x in raw][:20]))
for s in raw[:20]:
    print("  site 0x%x container=%s"%(s,[(hex(b),hex(e)) for b,e,u in containing(s)]))

print("\n=== 4) appendix generation ===")
lines=[]
lines.append("")
lines.append("#### Приложение: полные списки E8-вызывателей трамплинов к `0x3a24a0`")
lines.append("")
lines.append("Сгенерировано `tools/_up2_check6.py` (повторный скан, проверка границы")
lines.append("инструкции линейным дизасмом от входа тела по `.pdata`).")
lines.append("")
for stub in (0x3A1450,0x3A1470,0x3A1A40):
    raw=scan_op(0xE8,stub)
    ver=verified_sites(raw)
    bodies={}
    for s,b,e in ver: bodies.setdefault((b,e),[]).append(s)
    lines.append("- Трам dispatch `0x%x`: E8-сайтов проверено %d/%d, тел %d:"%(stub,len(ver),len(raw),len(bodies)))
    for (b,e) in sorted(bodies):
        ss=", ".join("0x%x"%s for s in sorted(bodies[(b,e)]))
        lines.append("  - тело `0x%x-0x%x` (%d б): %s"%(b,e,e-b,ss))
    lines.append("")
with open(r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\_up2_appendix.md","w") as f:
    f.write("\n".join(lines))
print("appendix lines=%d bodies stub1/2/3 verified counts printed above"%len(lines))
print("done")
