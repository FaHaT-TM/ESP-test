"""Verify hits: disasm around 0x3a44a7 area, E9 sites to 0x4066d0, qword table near 0x7439e8, dword RVA hits."""
import struct
PATH = r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\dump_live5\image.bin"
with open(PATH, "rb") as f:
    d = f.read()

try:
    from capstone import Cs, CS_ARCH_X86, CS_MODE_64
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    md.detail = False
    HAVE = True
except Exception as e:
    print("capstone missing:", e); HAVE = False

def dis(rva, length, pre=0):
    start = rva - pre
    print("\n--- disasm from RVA 0x%x len %d ---" % (start, length))
    if HAVE:
        for ins in md.disasm(d[start:start+length], start):
            mark = " <==" if ins.address in (0x3A4584, 0x4066D0, 0x544FD0) else ""
            print(" 0x%x:\t%-24s\t%s%s" % (ins.address, ins.mnemonic + " " + ins.op_str, " ".join("%02x"%b for b in ins.bytes), mark))
    else:
        print(" ", d[start:start+length].hex())

# 1. candidate near 0x3a44a7 (guess instr start = disp_pos-3)
dis(0x3A44A0, 0x120)
# entry itself and bytes before
print("\nbytes before 0x3a4584: ...%s | at: %s" % (d[0x3A4570:0x3A4584].hex(), d[0x3A4584:0x3A4594].hex()))

# 2. E9 sites to 0x4066d0: context of first few
for site in (0x404B5C, 0x404B8C, 0x404BBA, 0x404ECA, 0x4051DC, 0x40543A):
    dis(site, 16, pre=48)
    print("  bytes at site: %s (next_ip=0x%x target=0x4066d0)" % (d[site:site+5].hex(), site+5))

# entry of 0x4066d0
dis(0x4066D0, 64)

# 3. qword table around 0x7439e8: dump qwords 0x743000..0x744200 range pointers into image
print("\n--- qwords in image range (VA of any known target / code area) around 0x7439e8 ---")
BASE = 0x7FF6CD4B0000
lo, hi = BASE, BASE + len(d)
for off in range(0x743800, 0x744200, 8):
    q = struct.unpack_from("<Q", d, off)[0]
    if lo <= q < hi:
        print(" 0x%x: VA 0x%x RVA 0x%x" % (off, q, q - BASE))
print("\n--- qwords equal to VA(0x544fd0)=0x7ff6cd9f4fd0 context ---")
for off in (0x7439E8, 0x743B18, 0x743C28, 0x743D18, 0x743E48):
    print(" hit 0x%x, neighbours qwords:" % off)
    for o in range(off-32, off+40, 8):
        q = struct.unpack_from("<Q", d, o)[0]
        rva_s = ("RVA 0x%x" % (q-BASE)) if lo <= q < hi else "-"
        print("   0x%x: 0x%x %s" % (o, q, rva_s))

# 4. dword RVA hits for 0x4066d0 (0x79cbf4 etc.) and 0x544fd0 (0x1cff4dc)
print("\n--- dword hits context ---")
for off in (0x79CBF4, 0x79CC04, 0x1CE9BA4, 0x1CE9BAC, 0x1CFF4DC):
    print(" off 0x%x bytes: %s" % (off, d[off-16:off+16].hex()))

# 5. entry 0x544fd0 disasm and 0x544e11 area
dis(0x544E00, 0x160)
print("\nbytes at 0x544fd0: %s" % d[0x544FD0:0x544FE0].hex())
