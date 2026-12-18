"""Verify raw Jcc8 hits 0x48e6fe->0x48e774 and 0x5d382a->0x5d3853 by linear disasm
from the containing pdata entry. Also LEA-into-qword-table 0x69b9a8/0x69bae8 scan,
and capstone check of sites for the found E8 callers' containing entries (already done in check1,
here re-verify E9 jmp sites of 0x3a24a0 targets are inside tiny jmp-stubs: show stub bodies).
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

def dis_range(s,e,label):
    print("\n-- %s disasm 0x%x-0x%x --"%(label,s,e))
    for ins in md.disasm(d[s:e],s):
        print(" 0x%x:\t%-36s %s"%(ins.address,ins.mnemonic+" "+ins.op_str," ".join("%02x"%b for b in ins.bytes)))

for site,tgt in ((0x48E6FE,0x48E774),(0x5D382A,0x5D3853)):
    cont=containing(site)[0]
    print("\n=== raw Jcc8 site 0x%x -> 0x%x bytes=%s container=0x%x-0x%x ==="%(site,tgt,d[site:site+2].hex(),cont[0],cont[1]))
    insns=list(md.disasm(d[cont[0]:cont[1]],cont[0]))
    hit=[i for i in insns if i.address==site]
    print(" linear-disasm boundary at site: %s"%(hit[0].mnemonic+" "+hit[0].op_str if hit else "NOT a boundary (raw byte inside another insn)"))
    # show neighbours
    for idx,i in enumerate(insns):
        if abs(i.address-site)<0x30:
            print("  0x%x:\t%-36s %s"%(i.address,i.mnemonic+" "+i.op_str," ".join("%02x"%b for b in i.bytes)))
    # also disasm starting exactly at site
    one=list(md.disasm(d[site:site+16],site))
    if one: print(" disasm AT site: 0x%x %s %s"%(one[0].address,one[0].mnemonic,one[0].op_str))

print("\n=== LEA rip -> 0x69b9a8 / 0x69bae8 (qword table slots holding VA of 0x3feb70) ===")
for t in (0x69B9A8,0x69BAE8,0x69B988,0x69B9A0):
    hits=[]
    for p in range(n-7):
        if d[p] in (0x48,0x49,0x4C,0x4D) and d[p+1]==0x8D and (d[p+2]&0xC7)==0x05:
            if p+7+struct.unpack_from("<i",d,p+3)[0]==t: hits.append(p)
        elif d[p]==0x8D and (d[p+1]&0xC7)==0x05:
            if p+6+struct.unpack_from("<i",d,p+2)[0]==t: hits.append(p)
    print(" LEA -> 0x%x: %s"%(t,[hex(x) for x in hits]))
    for p in hits[:5]:
        cont=containing(p)
        print("   lea@0x%x bytes=%s container=%s"%(p,d[p:p+7].hex(),cont))

print("\n=== E9->0x3a24a0 stub bodies (tiny pdata recs) ===")
for stub in (0x3A1450,0x3A1470,0x3A1A40):
    cont=containing(stub)[0]
    print("\n stub rec 0x%x-0x%x size %d"%(cont[0],cont[1],cont[1]-cont[0]))
    dis_range(cont[0],cont[1],"stub")
    # callers of stub entry
    hits=[]
    for i in range(n-5):
        if d[i]==0xE8 and i+5+struct.unpack_from("<i",d,i+1)[0]==cont[0]: hits.append(i)
    print("  E8 callers of stub entry 0x%x: %s"%(cont[0],[hex(x) for x in hits]))
    for h in hits:
        cc=containing(h)
        print("   site 0x%x container=%s"%(h,[(hex(b),hex(e)) for b,e,u in cc]))
print("done")
