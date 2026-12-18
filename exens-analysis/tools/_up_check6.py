"""One level up: callers of 0x3a4200 and 0x40674e; verify 0x40674e entry; who calls 0x4067dc's function via stubs?"""
import struct
PATH=r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image.bin"
with open(PATH,"rb") as f: d=f.read()
n=len(d); BASE=0x7FF6CD4B0000
try:
    from capstone import Cs, CS_ARCH_X86, CS_MODE_64
    md=Cs(CS_ARCH_X86,CS_MODE_64); HAVE=True
except Exception: HAVE=False

def dis(rva, ln, pre=0, maxn=60):
    s=rva-pre; print("\n-- disasm from 0x%x --"%s)
    if HAVE:
        c=0
        for ins in md.disasm(d[s:s+ln], s):
            print(" 0x%x:\t%-32s %s"%(ins.address, ins.mnemonic+" "+ins.op_str, " ".join("%02x"%b for b in ins.bytes)))
            c+=1
            if c>=maxn: break

def scan_op(op, tgts):
    res={t:[] for t in tgts}; ss=set(tgts)
    for i in range(n-5):
        if d[i]!=op: continue
        rel=struct.unpack_from("<i",d,i+1)[0]
        tg=i+5+rel
        if tg in ss: res[tg].append(i)
    return res

def find_all(needle):
    out=[]; s=0
    while True:
        j=d.find(needle,s)
        if j<0: break
        out.append(j); s=j+1
    return out

print("=== entries ===")
dis(0x40674E, 96, maxn=28)
print("\nbytes before 0x40674e: %s | at: %s"%(d[0x40673E:0x40674E].hex(), d[0x40674E:0x40675E].hex()))
dis(0x3A4200, 32, maxn=6)

print("\n=== E8/E9 to 0x3a4200, 0x40674e ===")
for op in (0xE8,0xE9):
    r=scan_op(op,[0x3A4200,0x40674E])
    for t in (0x3A4200,0x40674E):
        print(" op0x%02x ->0x%x: %s"%(op,t,[hex(x) for x in r[t]]))

print("\n=== qword VA / dword RVA refs to 0x3a4200, 0x40674e ===")
for t in (0x3A4200,0x40674E):
    print(" 0x%x qwordVA=%s dwordRVA=%s"%(t,[hex(x) for x in find_all(struct.pack("<Q",BASE+t))],[hex(x) for x in find_all(struct.pack("<I",t))]))

print("\n=== E8 call sites to 0x3a4200 context (first 2) ===")
for site in (0x3A357C,0x3A3C50):
    dis(site, 20, pre=32, maxn=16)

print("\n=== fallthrough into 0x3a4200? bytes before ===")
print(" %s"%d[0x3A41E0:0x3A4200].hex())
dis(0x3A41B0, 0x60, maxn=28)

print("\n=== who reaches 0x40674e: preceding bytes / ret boundary ===")
dis(0x40674E, 16, pre=32, maxn=18)
print("\n=== sites 0x4067dc/0x406ae0 in context ===")
for s in (0x4067DC,0x406AE0):
    dis(s,20,pre=24,maxn=14)
print("done")
