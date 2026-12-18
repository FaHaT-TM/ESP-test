"""pdata (RUNTIME_FUNCTION) boundaries + calls to jmp stubs + LEA refs to method tables."""
import struct, json
PATH = r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image.bin"
with open(PATH, "rb") as f:
    d = f.read()
n = len(d)
BASE = 0x7FF6CD4B0000
try:
    from capstone import Cs, CS_ARCH_X86, CS_MODE_64
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    HAVE = True
except Exception as e:
    HAVE = False; print("no capstone", e)

# --- parse .pdata: scan whole file for triples (begin,end,unwind) sane ---
# RUNTIME_FUNCTION in loaded image: begin/end are RVA dwords.
# We locate by known hit offsets as anchors then verify monotonic triples nearby.
def triples_at(off):
    b, e, u = struct.unpack_from("<III", d, off)
    return b, e, u

# anchor for 0x4066d0: hit at 0x1ce9ba4 context showed triples starting 0x1ce9b98?
# find all offsets where begin in TARGETS by scanning dword == target and checking end>begin, unwind in image
TARGETS = [0x3A4584, 0x4066D0, 0x544FD0, 0x404B5C, 0x404B8C, 0x404BBA, 0x404ECA, 0x4051DC, 0x40520C, 0x40523A, 0x40543A, 0x40573C, 0x40576C, 0x40579A]
for t in TARGETS:
    needle = struct.pack("<I", t)
    start = 0; hits = []
    while True:
        j = d.find(needle, start)
        if j < 0: break
        # triple aligned? check as begin of triple: off%12 relative unknown; just unpack at j
        if j + 12 <= n:
            b, e, u = struct.unpack_from("<III", d, j)
            if b == t and e > b and e - b < 0x100000 and u < n:
                hits.append((j, e, u))
        start = j + 1
    print("target 0x%x as pdata begin: %s" % (t, [(hex(o), hex(e), hex(u)) for o, e, u in hits]))

# function containing address: find triples where begin <= addr < end, around anchors
def containing(addr):
    out = []
    needle = None
    # scan pdata region: find a known triple anchor for 0x4066d0 then walk back/forth 12-byte records while sane
    # anchor off for 0x4066d0 triple:
    return out

# Find pdata section via map.json
try:
    mp = json.load(open(r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\map.json"))
    print("\nmap.json keys:", list(mp.keys())[:20] if isinstance(mp, dict) else type(mp))
    print(str(mp)[:2000])
except Exception as e:
    print("map.json:", e)

print("\n--- E8/E9 rel32 to jmp stubs and to candidate entries ---")
STUBS = [0x404B5C,0x404B8C,0x404BBA,0x404ECA,0x4051DC,0x40520C,0x40523A,0x40543A,0x40573C,0x40576C,0x40579A]
def scan(op, tgts):
    res = {t: [] for t in tgts}
    s = set(tgts)
    for i in range(n - 5):
        if d[i] != op: continue
        rel = struct.unpack_from("<i", d, i+1)[0]
        tg = i + 5 + rel
        if tg in s: res[tg].append(i)
    return res
for op in (0xE8, 0xE9):
    r = scan(op, STUBS)
    print("op 0x%02x:" % op)
    for t in STUBS:
        if r[t]: print("  ->0x%x from %s" % (t, [hex(x) for x in r[t]]))

print("\n--- all E8 calls near 0x404b00..0x405800 region targeting 0x4066d0 stubs done above; disasm stub context ---")
def dis(rva, pre, ln):
    s = rva - pre
    print("\n-- from 0x%x --" % s)
    if HAVE:
        cnt=0
        for ins in md.disasm(d[s:s+ln], s):
            print(" 0x%x:\t%-28s %s" % (ins.address, ins.mnemonic+" "+ins.op_str, " ".join("%02x"%b for b in ins.bytes)))
            cnt+=1
            if cnt>28: break
for st in (0x404B5C, 0x4051DC, 0x40573C):
    dis(st, 40, 120)

print("\n--- backward scan for entry containing 0x3a44a8: disasm 0x3a4300..0x3a44b0 --")
dis(0x3A44A8, 0x1A8, 0x400)

print("\n--- LEA/MOV rip-relative refs to table area 0x743900..0x744100 ---")
# candidate: disp32 at q, instr_end=q+4 (disp is last), target in range; then check preceding bytes decode as lea/mov
cands = []
for q in range(n - 4):
    disp = struct.unpack_from("<i", d, q)[0]
    tg = q + 4 + disp
    if 0x743900 <= tg <= 0x744100:
        # look back up to 3 bytes for 8d / 8b opcode with rip modrm
        for back in (2,3):
            p = q - back
            if p < 0: continue
            # patterns: [REX] 8D modrm(=x5) ; [REX] 8B modrm
            if d[p+1] in (0x8D,0x8B) and (d[p+2] & 0xC7)==0x05:
                cands.append((p, tg)); break
            if d[p] in (0x8D,0x8B) and (d[p+1] & 0xC7)==0x05:
                cands.append((p, tg)); break
print("cands: %d" % len(cands))
for p,tg in cands[:80]:
    print("  instr~0x%x -> 0x%x bytes %s" % (p, tg, d[p:p+7].hex()))
