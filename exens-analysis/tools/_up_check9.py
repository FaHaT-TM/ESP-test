"""Callers of wrappers 0x3a3530/0x3a3590/0x3a3c00/0x3a3c60; LEA refs to method tables 0x7439e8..; stub callers in 0x48dxxx ctx."""
import struct
PATH=r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image.bin"
with open(PATH,"rb") as f: d=f.read()
n=len(d); BASE=0x7FF6CD4B0000
try:
    from capstone import Cs, CS_ARCH_X86, CS_MODE_64
    md=Cs(CS_ARCH_X86,CS_MODE_64)
except Exception: md=None

def scan_op(op,t):
    hits=[]
    for i in range(n-5):
        if d[i]!=op: continue
        if i+5+struct.unpack_from("<i",d,i+1)[0]==t: hits.append(i)
    return hits
def find_all(nd):
    out=[]; s=0
    while True:
        j=d.find(nd,s)
        if j<0: break
        out.append(j); s=j+1
    return out
def dis_from(start,ln,maxn=36):
    print("\n-- from 0x%x --"%start); c=0
    for ins in md.disasm(d[start:start+ln],start):
        print(" 0x%x:\t%-34s %s"%(ins.address,ins.mnemonic+" "+ins.op_str," ".join("%02x"%b for b in ins.bytes)))
        c+=1
        if c>=maxn: break

WRAPS=[0x3A3530,0x3A3590,0x3A3C00,0x3A3C60]
for t in WRAPS:
    print("\nwrap entry 0x%x:"%t)
    for op in (0xE8,0xE9):
        h=scan_op(op,t)
        if h: print("  op0x%02x from %s"%(op,[hex(x) for x in h]))
    print("  qwordVA=%s dwordRVA=%s"%([hex(x) for x in find_all(struct.pack("<Q",BASE+t))],[hex(x) for x in find_all(struct.pack("<I",t))]))
    dis_from(t,0x60,maxn=20)

print("\n=== LEA rip refs to method-table slots 0x7439e8..0x743f38 (table base candidates) ===")
# exact instruction: [REX] 8D modrm(mod00 rm101) disp32, target = next_ip+disp
hits=[]
for rex in (False,True):
    for p in range(n-7):
        if rex:
            if d[p] not in (0x48,0x49,0x4C,0x4D) or d[p+1]!=0x8D: continue
            mp=p+2; il=7
        else:
            if d[p]!=0x8D: continue
            mp=p+1; il=6
        if (d[mp]&0xC7)!=0x05: continue
        disp=struct.unpack_from("<i",d,mp+1)[0]
        tg=p+il+disp
        if 0x7439C0<=tg<=0x743F60: hits.append((p,tg))
print("exact LEA hits: %d"%len(hits))
for p,tg in hits[:60]:
    print("  lea at 0x%x -> 0x%x bytes %s"%(p,tg,d[p:p+7].hex()))

print("\n=== context: call to stub 0x404b40 from 0x3a4a7f and 0x48d355 ===")
for site in (0x3A4A7F,0x48D355):
    # align back
    found=None
    for back in range(0,80):
        s=site-back
        if site in [i.address for i in md.disasm(d[s:site+5],s)]:
            found=s; break
    print("\nsite 0x%x aligned=%s"%(site,hex(found) if found else None))
    if found: dis_from(found,site-found+30,maxn=26)

print("\n=== strings near method tables: bytes before 0x7439e8 ===")
tbl=d[0x743980:0x743A20]
print(repr(tbl[:200]))
print("done")
