import re
lines = open(r'C:/Users/1vvv1/Documents/.freebuff/exens-analysis/tools/follow_derive.txt', encoding='utf-8', errors='replace').read().splitlines()
mem = {}
for line in lines:
    m = re.match(r'([0-9a-f]{8})\s+((?:[0-9a-f]{2} )+[0-9a-f]{2}|(?:[0-9a-f]{2} )*[0-9a-f]{2})\s{2,}', line)
    if not m: continue
    addr = int(m.group(1), 16)
    try: bs = bytes(int(x,16) for x in m.group(2).split())
    except: continue
    for i,b in enumerate(bs): mem[addr+i]=b

def get(base,n):
    return bytes(mem.get(base+i,0) for i in range(n))

def runs(base,n,name):
    d=get(base,n)
    print(f"\n{name} base=0x{base:x} len={n}")
    # zero-gap runs allowing <=3 zeros inside? report exact nonzero spans separated by >=4 zeros
    i=0
    while i<n:
        if d[i]==0: i+=1; continue
        s=i; last_nz=i; z=0; j=i
        while j<n:
            if d[j]==0:
                z+=1
                if z>=4: break
            else: last_nz=j; z=0
            j+=1
        e=last_nz+1
        if e-s>=8:
            print(f" run 0x{base+s:x}..0x{base+e:x} off=0x{s:x} len={e-s} hex={d[s:e].hex()}")
        i=j

for base,nm in [(0x516100,'root'),(0x54c920,'libctx_54c920'),(0x37bb7e0,'rax_n2'),(0x37bb690,'rax_n1'),(0x3865600,'rcx_n2'),(0x3865060,'rcx_n1')]:
    runs(base,512,nm)
    d=get(base,512)
    # qword fields relevant
    import struct
    for off in [0x10,0x118,0x120,0x168,0x170]:
        if off+8<=512: print(f"  +0x{off:x} u64=0x{struct.unpack_from('<Q',d,off)[0]:x} bytes={d[off:off+8].hex()}")

# exact 32-byte candidates after int==1 markers
for base,nm in [(0x37bb7e0,'rax_n2'),(0x37bb690,'rax_n1'),(0x54c920,'54c920'),(0x3865600,'rcx_n2'),(0x3865060,'rcx_n1')]:
    d=get(base,512)
    for off in range(0,480):
        if d[off:off+4]==b'\x01\x00\x00\x00':
            cand=d[off+4:off+36]
            after=d[off+36:off+44]
            if sum(1 for b in cand if b)>20:
                print(f"{nm} int1_at 0x{base+off:x} (+0x{off:x}) next32={cand.hex()} after8={after.hex()}")
