#!/usr/bin/env python3
"""Level 3-4 continued: callers of neighbour bodies + indirect call sites + table base refs."""
import struct, bisect
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
base_dir = Path(__file__).resolve().parent.parent
data = (base_dir/"dump_live5"/"image.bin").read_bytes()
pe = (base_dir/"dump_live5"/"image_pe.exe").read_bytes()
md = Cs(CS_ARCH_X86, CS_MODE_64)
e_lfanew = struct.unpack_from("<I", pe, 0x3C)[0]
numsec = struct.unpack_from("<H", pe, e_lfanew+6)[0]
optsz = struct.unpack_from("<H", pe, e_lfanew+20)[0]
opt = e_lfanew+24
exc_rva, exc_sz = struct.unpack_from("<II", pe, opt+112+3*8)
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
recs.sort(); begins=[r[0] for r in recs]
def body_of(addr):
    idx=bisect.bisect_right(begins,addr)-1
    for j in range(idx-2, idx+3):
        if 0<=j<len(recs) and recs[j][0]<=addr<recs[j][1]: return recs[j]
    return None

def e8_callers(target):
    hits=[]; i=0
    while True:
        i=data.find(b"\xe8",i)
        if i<0 or i+5>len(data): break
        rel=struct.unpack_from("<i",data,i+1)[0]
        if i+5+rel==target: hits.append(i)
        i+=1
    return hits

# 1) callers of immediate neighbours (fallthrough candidates)
print("== E8 callers of neighbour entries ==")
for nb in [0x3977b6,0x397772,0x397720,0x421250,0x4211f2,0x42111d,0x48e690,0x48e630,0x5a3d60,0x5a3bd0,0x3fea60,0x3fe9c0]:
    h=e8_callers(nb)
    print(" 0x%x: %d %s" % (nb,len(h),[hex(x) for x in h[:12]]))
    for x in h[:6]:
        print("    site 0x%x body=%s" % (x, body_of(x)))

# 2) who calls the .pdata predecessor chain heads?
print("\n== predecessors ending: check last insn of 0x3977b6 / 0x421250 ==")
for name,b,e in [("0x3977b6",0x3977b6,0x3977ca),("0x421250",0x421250,0x4213c7),("0x48e690",0x48e690,0x48e6eb),("0x5a3d60",0x5a3d60,0x5a3d80)]:
    insns=list(md.disasm(data[b:e],b))
    print(" %s last3: %s" % (name, ["0x%x %s %s"%(i.address,i.mnemonic,i.op_str) for i in insns[-3:]]))

# 3) indirect calls through memory: FF /2 with rip-rel or [reg+0x28] style near tables - list FF 15 / FF 25 rip-rel targets
print("\n== indirect FF sites targeting table area 0x69b900-0x69bc00 ==")
count=0
for i in range(0x1000,0x667000-6):
    if data[i]==0xFF and data[i+1] in (0x15,0x25,0x55,0x65,0x95,0xA5,0xB5,0xD5,0xE5,0xF5):
        # crude: modrm mod=00 rm=101 for 15/25
        if data[i+1] in (0x15,0x25):
            disp=struct.unpack_from("<i",data,i+2)[0]
            tgt=i+6+disp
            if 0x69b900<=tgt<0x69bc00:
                print("  0x%x FF %02x -> 0x%x body=%s" % (i,data[i+1],tgt,body_of(i))); count+=1
print(" indirect-to-table count",count)

# 4) any LEA to table BASES wider (0x69b000-0x69c000)
print("\n== LEA to 0x69b000-0x69c000 ==")
c=0
for i in range(0x1000,0x667000-7):
    if data[i] in (0x48,0x4C,0x49,0x4D) and data[i+1]==0x8D and (data[i+2]&0xC7)==0x05:
        disp=struct.unpack_from("<i",data,i+3)[0]
        tgt=i+7+disp
        if 0x69b000<=tgt<0x69c000:
            print("  0x%x lea -> 0x%x body=%s" % (i,tgt,body_of(i))); c+=1
print(" lea-table-area count",c)

# 5) strings near neighbour bodies (operation names for level+1)
def cstr(rva):
    if rva<0 or rva>=len(data): return None
    end=data.find(b"\x00",rva,rva+120)
    if end<0: return None
    try: return data[rva:end].decode("utf-8")
    except Exception: return data[rva:end].decode("latin1",errors="ignore")
print("\n== LEA strings in neighbour bodies ==")
for name,b,e in [("0x3977b6",0x3977b6,0x3977ca),("0x397772",0x397772,0x3977b6),("0x421250",0x421250,0x4213c7),("0x48e690",0x48e690,0x48e6eb),("0x5a3d60",0x5a3d60,0x5a3d80),("0x5a3bd0",0x5a3bd0,0x5a3d55),("0x3fea60",0x3fea60,0x3feb4f),("0x397870",0x397870,0x397997)]:
    strs=[]
    for ins in md.disasm(data[b:e],b):
        if ins.mnemonic=="lea" and "rip" in ins.op_str:
            raw=ins.bytes
            if len(raw)>=7:
                disp=struct.unpack_from("<i",raw,len(raw)-4)[0]
                s=cstr(ins.address+ins.size+disp)
                if s: strs.append(s)
    print(" %s: %s" % (name, strs[:4] or "(none)"))
