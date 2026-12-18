#!/usr/bin/env python3
"""Last indirect checks for 0x3977d0/0x5a3d80: FF call [reg+disp], init-array VA, jump-dispatch."""
import struct, bisect
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
base_dir = Path(__file__).resolve().parent.parent
data = (base_dir/"dump_live5"/"image.bin").read_bytes()
pe = (base_dir/"dump_live5"/"image_pe.exe").read_bytes()
md = Cs(CS_ARCH_X86, CS_MODE_64)
BASE = 0x7ff6cd4b0000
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
    for j in range(idx-3, idx+4):
        if 0<=j<len(recs) and recs[j][0]<=addr<recs[j][1]: return recs[j]
    return None

def cstr(rva):
    if rva<0 or rva>=len(data): return None
    end=data.find(b"\x00",rva,rva+140)
    if end<0: return None
    try: return data[rva:end].decode("utf-8")
    except Exception: return data[rva:end].decode("latin1",errors="ignore")
def lea_strings(b,e):
    out=[]
    for ins in md.disasm(data[b:e],b):
        if ins.mnemonic=="lea" and "rip" in ins.op_str:
            raw=ins.bytes
            if len(raw)>=7:
                disp=struct.unpack_from("<i",raw,len(raw)-4)[0]
                s=cstr(ins.address+ins.size+disp)
                if s: out.append((ins.address,s))
    return out

# FF /2 call sites whose target slot could hold these VAs: scan disasm of neighbour bodies + whole .text FF D0-D7 (call reg) count in bodies?
# Full scan: FF 50-57 (call [rax..rdi+disp8]), FF 90-97 (disp32), FF 55/95 etc. Count + bodies, filter near clusters
print("== FF call [reg+disp] sites in cluster bodies ==")
for name,b,e in [("0x3977d0-cluster",0x397590,0x397b98),("0x5a3d80-cluster",0x5a3860,0x5a4101)]:
    print(" %s 0x%x-0x%x:" % (name,b,e))
    for ins in md.disasm(data[b:e],b):
        if ins.mnemonic=="call" and ("ptr" in ins.op_str or "[" in ins.op_str):
            print("   0x%x call %s" % (ins.address, ins.op_str))
        if ins.mnemonic=="jmp" and ("ptr" in ins.op_str or "[" in ins.op_str):
            print("   0x%x jmp %s" % (ins.address, ins.op_str))

# Init/ctor directories: search qword VA in any PE section already done (0 hits). Check RVA dword neighbours of hit records
print("\n== dword RVA hit context ==")
for tgt,hits in [(0x3977d0,[0x1ce1c2c]),(0x5a3d80,[0x7c3088,0x7c30bc,0x1d06d40,0x1d06d48])]:
    for h in hits:
        lo=max(0,h-16); hi=min(len(data),h+24)
        print(" tgt 0x%x at 0x%x ctx=%s" % (tgt,h,data[lo:hi].hex()))

# Bodies calling 0x3976c0 (neighbour with callers): who calls 0x430070 / 0x3a4200 already known.
# Print op clusters: bodies 0x397590..0x397b98 entry strings summary + 0x5a3860 cluster ops
print("\n== cluster op strings ==")
for b,e in [(0x397590,0x397b98),(0x5a3860,0x5a4101)]:
    seen=[]
    for a,s in lea_strings(b,e):
        if s not in seen: seen.append(s)
    print(" 0x%x-0x%x: %s" % (b,e,seen[:12]))
