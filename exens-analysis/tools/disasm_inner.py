#!/usr/bin/env python3
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
data = open("exens-analysis/dump_live5/image.bin", "rb").read()
md = Cs(CS_ARCH_X86, CS_MODE_64)
start = 0x399070
n = 0
for ins in md.disasm(data[start:start+2600], start):
    print(f"{ins.address:08x}  {ins.bytes.hex():<24} {ins.mnemonic:<8} {ins.op_str}")
    n += 1
    if ins.address > 0x399330 and ins.mnemonic == "ret":
        break
    if n > 260:
        break
print("\n--- caller tail after call rbx (0x38f6c4..0x38f800) ---")
md2 = Cs(CS_ARCH_X86, CS_MODE_64)
for ins in md2.disasm(data[0x38f6c4:0x38f800], 0x38f6c4):
    print(f"{ins.address:08x}  {ins.bytes.hex():<24} {ins.mnemonic:<8} {ins.op_str}")
    if ins.mnemonic == "ret":
        break
print("\n--- EVP strings in image ---")
for s in [b"EVP_PKEY_derive_init_ex", b"EVP_PKEY_derive_set_peer_ex", b"EVP_PKEY_derive", b"X25519"]:
    offs = []
    i = 0
    while True:
        j = data.find(s, i)
        if j < 0: break
        offs.append(j); i = j + 1
    print(s, [hex(x) for x in offs[:10]], "count", len(offs))
