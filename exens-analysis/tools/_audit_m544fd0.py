"""Identify method RVA 0x544fd0 (=[r14+0x28] in path 0x3a4657) and show its strings."""
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

d = open("exens-analysis/dump_live5/image.bin", "rb").read()


def s_at(va):
    e = d.find(b"\x00", va)
    return d[va:e][:120]


md = Cs(CS_ARCH_X86, CS_MODE_64)
print("=== 0x544fd0 first 60 ins ===")
n = 0
for ins in md.disasm(d[0x544fd0:0x544fd0 + 2048], 0x544fd0):
    print(f"{ins.address:08x}  {ins.bytes.hex():<20} {ins.mnemonic:<8} {ins.op_str}")
    n += 1
    if n > 60 or ins.mnemonic == "ret":
        break

print("\n=== candidate strings near 0x544000..0x547000 ===")
start, end = 0x544000, 0x548000
i = start
while i < end:
    if 32 <= d[i] < 127:
        j = i
        while j < end and 32 <= d[j] < 127:
            j += 1
        if j - i >= 10:
            print(hex(i), d[i:j][:120])
        i = j
    else:
        i += 1
