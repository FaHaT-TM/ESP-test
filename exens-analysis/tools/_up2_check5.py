"""Context for:
- LEA at 0x3ff4d0 (REX) / 0x3ff4d1 (no REX) -> 0x69bb60: which is the real insn by linear disasm;
  container of 0x3ff4d0 by pdata; disasm window.
- fallthrough candidates 0x5a3de4 (pred rec ends with mov, gap 0) and 0x421fad (pred ends with mov, gap 0):
  full predecessor disasm tail is in check4; here disasm pred record fully from its entry and
  check if entry insn boundary list reaches pred end without ret/jmp gap; also check jmp sites INTO pred start.
- qword table layout around 0x69bb60 to see if it is a table base referenced by LEA.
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

print("=== LEA 0x69bb60 context ===")
for site in (0x3FF4D0,0x3FF4D1):
    print("site 0x%x container=%s bytes=%s"%(site,[(hex(b),hex(e)) for b,e,u in containing(site)],d[site:site+7].hex()))
    one=list(md.disasm(d[site:site+16],site))
    if one: print("  at site: 0x%x %s %s len=%d"%(one[0].address,one[0].mnemonic,one[0].op_str,one[0].size))
cont=containing(0x3FF4D0)
if cont:
    b,e,u=cont[0]
    print(" linear disasm of container 0x%x-0x%x, insns at 0x3ff4c0..0x3ff520:"%(b,e))
    for ins in md.disasm(d[b:e],b):
        if 0x3FF4C0<=ins.address<0x3FF520:
            print("  0x%x:\t%-36s %s"%(ins.address,ins.mnemonic+" "+ins.op_str," ".join("%02x"%x for x in ins.bytes)))
else:
    print(" no pdata container; disasm window from aligned start:")
    for back in range(0,64):
        s=0x3FF4D0-back
        addrs=[i.address for i in md.disasm(d[s:0x3FF520],s)]
        if 0x3FF4D0 in addrs:
            print("  aligned start 0x%x"%s)
            for ins in md.disasm(d[s:0x3FF520],s):
                if ins.address>=0x3FF4C0:
                    print("  0x%x:\t%-36s %s"%(ins.address,ins.mnemonic+" "+ins.op_str," ".join("%02x"%x for x in ins.bytes)))
            break
print(" table qwords 0x69bb60-0x69bbe0:")
for off in range(0x69BB60,0x69BBE0,8):
    v=struct.unpack_from("<Q",d,off)[0]
    tag=""
    if BASE<=v<BASE+n:
        rva=v-BASE
        # is it inside target 0x3feb70 body?
        if 0x3FEB70<=rva<0x3FEC31: tag="INSIDE 0x3feb70 body"
        elif rva<0x667000: tag="code RVA 0x%x"%rva
    print("  off 0x%x: 0x%x %s"%(off,v,tag))

print("\n=== fallthrough candidates: full pred disasm reaches end? ===")
for tgt,pred in ((0x5A3DE4,(0x5A3DD5,0x5A3DE4)),(0x421FAD,(0x421E80,0x421FAD))):
    b,e=pred
    insns=list(md.disasm(d[b:e],b))
    last=insns[-1] if insns else None
    print("target 0x%x pred 0x%x-0x%x: insns=%d last=%s %s @0x%x end_ok=%s"%(
        tgt,b,e,len(insns),last.mnemonic,last.op_str,last.address,
        last.address+last.size==e))
    for ins in insns:
        print("  0x%x:\t%-36s %s"%(ins.address,ins.mnemonic+" "+ins.op_str," ".join("%02x"%x for x in ins.bytes)))
    # who jumps/calls pred entry?
    for op in (0xE8,0xE9):
        hits=[i for i in range(n-5) if d[i]==op and i+5+struct.unpack_from("<i",d,i+1)[0]==b]
        print("  op0x%02x -> pred entry 0x%x: %s"%(op,b,[hex(x) for x in hits[:10]]))
print("done")
