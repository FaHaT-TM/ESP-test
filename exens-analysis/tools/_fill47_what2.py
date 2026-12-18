#!/usr/bin/env python3
"""Strings/LEA targets near FILL bodies + what big func 0x3a4200 references."""
import struct
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
img = Path(__file__).resolve().parent.parent / "dump_live5" / "image.bin"
data = img.read_bytes()
md = Cs(CS_ARCH_X86, CS_MODE_64)

def cstr(rva, maxlen=120):
    if rva < 0 or rva >= len(data): return None
    end = data.find(b"\x00", rva, rva+maxlen)
    if end < 0: return None
    try:
        s = data[rva:end].decode("utf-8")
    except Exception:
        try: s = data[rva:end].decode("latin1")
        except Exception: return None
    return s if s else None

def leas(b, e):
    code = data[b:e]
    out = []
    for ins in md.disasm(code, b):
        if ins.mnemonic == "lea":
            # parse rip-relative disp heuristic via bytes: 48/4c 8d xx disp32
            raw = ins.bytes
            if len(raw) >= 7 and raw[2] & 0xC7 == 0x05 or (len(raw)>=7 and (raw[2]>>6)==0 and (raw[1]&0xF8)==0xE8):
                pass
            # simpler: try last 4 bytes as disp32 if modrm mod=00 rm=101
            if len(raw) >= 4:
                disp = struct.unpack_from("<i", raw, len(raw)-4)[0]
                tgt = ins.address + ins.size + disp
                s = cstr(tgt)
                out.append((ins.address, ins.op_str, tgt, s))
    return out

for name,b,e in [("0x3977d0",0x3977d0,0x397867),("0x4213d0",0x4213d0,0x4214cc),("0x48e6eb",0x48e6eb,0x48e75b),("0x5a3d80",0x5a3d80,0x5a3de4),("0x3feb70",0x3feb70,0x3fec31),("0x3a4200",0x3a4200,0x3a4b2b)]:
    print("\n== %s LEA ==" % name)
    for a,op,tgt,s in leas(b,e):
        print("  0x%x lea %s -> 0x%x %r" % (a,op,tgt,s))

# callers-of-wrappers bodies: what strings near their entries? print first LEA string
print("\n== wrapper caller bodies LEA strings (first 3 each) ==")
for name,b,e in [("0x3977d0",0x3977d0,0x397867),("0x48e774",0x48e774,0x48e7da),("0x5a3de4",0x5a3de4,0x5a3e24),("0x420f60",0x420f60,0x42106e),("0x4213d0",0x4213d0,0x4214cc),("0x3feb70",0x3feb70,0x3fec31),("0x5d3853",0x5d3853,0x5d390e),("0x3a24a0",0x3a24a0,0x3a2577),("0x421fad",0x421fad,0x422319),("0x478b20",0x478b20,0x478d5d)]:
    ls = [x for x in leas(b,e) if x[3]]
    print("%s: %s" % (name, "; ".join("%r@0x%x"%(s,a) for a,op,t,s in ls[:3]) or "(none)"))
