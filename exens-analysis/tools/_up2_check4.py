"""Check4:
1) tail disasm of pdata record immediately before each zero-E8 target entry (fallthrough?)
2) boundary-verify raw E8 sites to stubs 0x3a1450/0x3a1470/0x3a1a40 (callers of 0x3a24a0 via E9)
3) LEA rip targets landing in 0x69b900-0x69bc00 (table region holding VA 0x3feb70)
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

ZERO=[0x3977D0,0x48E774,0x5A3DE4,0x4213D0,0x5D3853,0x3FEB70,0x421FAD]
print("=== 1) predecessor tails ===")
for t in ZERO:
    idx=bisect.bisect_left(begins,t)
    pred=recs[idx-1] if idx>0 else None
    print("\ntarget 0x%x predecessor rec %s"%(t,("0x%x-0x%x size %d"%(pred[0],pred[1],pred[1]-pred[0])) if pred else None))
    if pred:
        insns=list(md.disasm(d[pred[0]:pred[1]],pred[0]))
        for ins in insns[-8:]:
            print("  0x%x:\t%-36s %s"%(ins.address,ins.mnemonic+" "+ins.op_str," ".join("%02x"%b for b in ins.bytes)))
        gap=t-pred[1]
        print("  gap to entry: %d bytes %s"%(gap,d[pred[1]:t].hex() if gap<=16 else "..."))
        if insns:
            last=insns[-1]
            fall = last.mnemonic not in ("ret","jmp") and pred[1]==t
            print("  last insn mnemonic=%s end=0x%x ; fallthrough-into-entry possible=%s"%(last.mnemonic,pred[1],fall))

print("\n=== 2) boundary-verify E8 -> stubs of 0x3a24a0 ===")
for stub in (0x3A1450,0x3A1470,0x3A1A40):
    raw=[]
    for i in range(n-5):
        if d[i]==0xE8 and i+5+struct.unpack_from("<i",d,i+1)[0]==stub: raw.append(i)
    verified=[]; bodies=set()
    for s in raw:
        cont=containing(s)
        if not cont: continue
        b,e,u=cont[0]
        ok=False
        for ins in md.disasm(d[b:min(e,b+0x20000)],b):
            if ins.address==s: ok=True; break
            if ins.address>s: break
        if ok: verified.append(s); bodies.add((b,e))
    print("stub 0x%x: raw E8=%d boundary-verified=%d unique bodies=%d"%(stub,len(raw),len(verified),len(bodies)))
    print("  bodies: %s"%(", ".join("0x%x-0x%x"%(b,e) for b,e in sorted(bodies)[:40]),))
    if len(bodies)>40: print("  ... bodies=%d total, first 40 shown; full site list in _up2_check3_out.txt"%len(bodies))
    print("  verified sites: %s"%([hex(x) for x in verified][:30],))
    if len(verified)>30: print("  ... sites=%d total"%len(verified))

print("\n=== 3) LEA rip -> [0x69b900,0x69bc00) ===")
hits=[]
for p in range(n-7):
    if d[p] in (0x48,0x49,0x4C,0x4D) and d[p+1]==0x8D and (d[p+2]&0xC7)==0x05:
        tg=p+7+struct.unpack_from("<i",d,p+3)[0]
        if 0x69B900<=tg<0x69BC00: hits.append((p,tg))
    elif d[p]==0x8D and (d[p+1]&0xC7)==0x05:
        tg=p+6+struct.unpack_from("<i",d,p+2)[0]
        if 0x69B900<=tg<0x69BC00: hits.append((p,tg))
print("LEA hits=%d"%len(hits))
for p,tg in hits[:40]:
    cont=containing(p)
    print("  lea@0x%x ->0x%x bytes=%s container=%s"%(p,tg,d[p:p+7].hex(),[(hex(b),hex(e)) for b,e,u in cont]))
print("done")
