"""Align disasm at call sites to 0x3a4200; refs to 0x4066d0 entry (E8/E9/LEA/qword/dword)."""
import struct
PATH=r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image.bin"
with open(PATH,"rb") as f: d=f.read()
n=len(d); BASE=0x7FF6CD4B0000
try:
    from capstone import Cs, CS_ARCH_X86, CS_MODE_64
    md=Cs(CS_ARCH_X86,CS_MODE_64)
except Exception: md=None

def dis_from(start, ln, maxn=40):
    print("\n-- from 0x%x --"%start)
    c=0
    for ins in md.disasm(d[start:start+ln], start):
        print(" 0x%x:\t%-34s %s"%(ins.address, ins.mnemonic+" "+ins.op_str, " ".join("%02x"%b for b in ins.bytes)))
        c+=1
        if c>=maxn: break

# find true insn start for each call site: try offsets back until disasm lands exactly on site
for site in (0x3A357C,0x3A35C9,0x3A3C50,0x3A3C9C):
    found=None
    for back in range(0,64):
        s=site-back
        addrs=[ins.address for ins in md.disasm(d[s:site+5], s)]
        if site in addrs:
            found=s; break
    print("\ncall site 0x%x aligned start=%s bytes=%s"%(site, hex(found) if found else None, d[site:site+5].hex()))
    if found: dis_from(found, site-found+24, maxn=24)

def scan_op(op, t):
    hits=[]
    for i in range(n-5):
        if d[i]!=op: continue
        if i+5+struct.unpack_from("<i",d,i+1)[0]==t: hits.append(i)
    return hits
def find_all(needle):
    out=[]; s=0
    while True:
        j=d.find(needle,s)
        if j<0: break
        out.append(j); s=j+1
    return out

print("\n=== refs to 0x4066d0 entry ===")
for op in (0xE8,0xE9):
    print(" op0x%02x: %s"%(op,[hex(x) for x in scan_op(op,0x4066D0)]))
print(" qwordVA: %s"%[hex(x) for x in find_all(struct.pack("<Q",BASE+0x4066D0))])
print(" dwordRVA: %s"%[hex(x) for x in find_all(struct.pack("<I",0x4066D0))])

print("\n=== refs to 0x3a4200 entry ===")
for op in (0xE8,0xE9):
    print(" op0x%02x: %s"%(op,[hex(x) for x in scan_op(op,0x3A4200)]))
print(" qwordVA: %s"%[hex(x) for x in find_all(struct.pack("<Q",BASE+0x3A4200))])
print(" dwordRVA: %s"%[hex(x) for x in find_all(struct.pack("<I",0x3A4200))])
print("\n=== refs to 0x544fd0 entry (repeat clean) ===")
for op in (0xE8,0xE9):
    print(" op0x%02x: %s"%(op,[hex(x) for x in scan_op(op,0x544FD0)]))
print(" qwordVA: %s"%[hex(x) for x in find_all(struct.pack("<Q",BASE+0x544FD0))])
print(" dwordRVA: %s"%[hex(x) for x in find_all(struct.pack("<I",0x544FD0))])
print("done")
