"""Identify hooked functions by their OpenSSL error strings."""
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

d = open("exens-analysis/dump_live5/image.bin", "rb").read()


def s_at(va, maxlen=160):
    e = d.find(b"\x00", va)
    return d[va:e][:maxlen]


md = Cs(CS_ARCH_X86, CS_MODE_64)

for start, name, size in ((0x399070, "inner 0x399070", 900),
                          (0x544fd0, "method 0x544fd0", 200),
                          (0x38f360, "derivewrap 0x38f360", 900)):
    print(f"\n=== {name} ===")
    for ins in md.disasm(d[start:start + size], start):
        if ins.mnemonic == "lea" and "rip" in ins.op_str:
            try:
                disp = int(ins.op_str.split("+")[1].rstrip("]"), 16)
            except Exception:
                continue
            tgt = ins.address + ins.size + disp
            s = s_at(tgt)
            if len(s) >= 6 and all(32 <= c < 127 for c in s):
                print(f"{ins.address:08x} lea -> {tgt:08x}  {s!r}")
        if ins.mnemonic == "ret":
            break
