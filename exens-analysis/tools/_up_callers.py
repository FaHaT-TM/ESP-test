"""Static search for references to 0x3a4584, 0x4066d0, 0x544fd0 in image.bin.
Offset in file == RVA. VA = 0x7ff6cd4b0000 + RVA.
Checks: E8/E9 rel32, RIP-relative LEA (8D /r mod=00 rm=101), movabs imm64,
qword VA anywhere in image, dword RVA anywhere."""
import struct, sys

PATH = r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image.bin"
BASE = 0x7FF6CD4B0000
with open(PATH, "rb") as f:
    d = f.read()
n = len(d)
print("len=%d" % n)

TARGETS = [0x3A4584, 0x4066D0, 0x544FD0]

def scan_rel32(op):
    hits = {t: [] for t in TARGETS}
    i = 0
    # byte-by-byte; 30 MB fine
    for i in range(n - 5):
        if d[i] != op:
            continue
        rel = struct.unpack_from("<i", d, i + 1)[0]
        tgt = i + 5 + rel
        if tgt in hits:
            hits[tgt].append(i)
    return hits

def find_all(needle):
    out = []
    start = 0
    while True:
        j = d.find(needle, start)
        if j < 0:
            break
        out.append(j)
        start = j + 1
    return out

for t in TARGETS:
    va = BASE + t
    print("\n=== target RVA 0x%x VA 0x%x ===" % (t, va))
    # qword VA
    qw = find_all(struct.pack("<Q", va))
    print(" qword VA hits: %d %s" % (len(qw), [hex(x) for x in qw[:40]]))
    # dword RVA
    dw = find_all(struct.pack("<I", t))
    print(" dword RVA hits: %d %s" % (len(dw), [hex(x) for x in dw[:40]]))
    # movabs: 48 B8+r imm64
    hits_ma = []
    for r in range(8):
        for off in find_all(bytes([0x48, 0xB8 + r]) + struct.pack("<Q", va)):
            hits_ma.append(off)
    print(" movabs imm64 hits: %s" % [hex(x) for x in sorted(hits_ma)])
    # LEA rip-relative: [REX] 8D modrm(mod=00, rm=101) disp32 ; len 7 with REX, 6 without
    lea_hits = []
    va32 = va
    for insn_len, rex_off in ((7, 1), (6, 0)):
        # scan positions p = opcode position; disp at p+insn_len-4; next_ip = p+insn_len
        # target_rva = (p+insn_len) + disp  (RVA arithmetic, base cancels)
        # => disp = t - (p+insn_len)
        # brute force over opcode positions is 30M*2, ok in python maybe slow; use find of disp guess? Instead loop over all p where opcode matches.
        pass
    # faster: iterate p where d[p]==0x8D (no REX) or d[p]==0x48/0x4C and next==0x8D
    for rex in (False, True):
        for p in range(n - 7):
            if rex:
                if d[p] not in (0x48, 0x49, 0x4C, 0x4D) or d[p+1] != 0x8D:
                    continue
                modrm_pos = p + 2; insn_len = 7
            else:
                if d[p] != 0x8D:
                    continue
                modrm_pos = p + 1; insn_len = 6
            modrm = d[modrm_pos]
            if (modrm & 0xC7) != 0x05:  # mod=00, rm=101
                continue
            disp = struct.unpack_from("<i", d, modrm_pos + 1)[0]
            if p + insn_len + disp == t:
                lea_hits.append(p)
    print(" lea rip hits: %s" % [hex(x) for x in lea_hits])
    # generic RIP-relative disp32 (any instr ending with disp32): position q of disp32, instr end unknown;
    # check q where t == q+4+disp  (assumes disp32 is last field) - report q
    gen = []
    needle_disp_off = 4
    # brute: for each q, disp = unpack; if (q+4)+disp == t -> candidate (may over-report)
    for q in range(n - 4):
        disp = struct.unpack_from("<i", d, q)[0]
        if q + 4 + disp == t:
            gen.append(q - 3)  # approx instr start if 3 prefix/opcode bytes before disp
    print(" generic rip-disp32(likely) disp-pos count: %d first: %s" % (len(gen), [hex(x) for x in gen[:40]]))

print("\n=== E8 call rel32 ===")
h = scan_rel32(0xE8)
for t in TARGETS:
    print(" 0x%x: %s" % (t, [hex(x) for x in h[t]]))
print("=== E9 jmp rel32 ===")
h = scan_rel32(0xE9)
for t in TARGETS:
    print(" 0x%x: %s" % (t, [hex(x) for x in h[t]]))
print("done")
