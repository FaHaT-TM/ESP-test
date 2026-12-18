"""Locate SDK functions by AOB in the live image, then report their RIP-relative
.data/.rdata globals and which of those currently hold heap pointers."""
import re, struct, sys, os
import capstone
sys.path.insert(0, os.path.dirname(__file__))
from memprobe import Mem, find_pid
from aob import module_image

FUNCS = {
    'world_fn_3c307b0': ('41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 08 00 00 6', 0x1e00),
    'cam_fn_18cb560':   ('41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 66 44 0F 7F BC 24 A0 01 00 00 44 0F 29', 0x700),
    'cam_fn_18cbb80':   ('41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 66 44 0F 7F BC 24 80 01 00 00 44 0F 29', 0x700),
    'cam_fn_368a240':   ('56 57 48 83 EC 58 44 0F 29 44 24 40 0F 29 7C 24 30 0F 29 74 24 20 F3 0F 10 35', 0x300),
}

def aob_regex(aob):
    out = b''
    for tok in aob.split():
        if tok in ('?', '??'):
            out += b'.'
        else:
            out += re.escape(bytes([int(tok, 16)]))
    return re.compile(out, re.DOTALL)

def main():
    m = Mem(find_pid())
    img, so = module_image(m)
    base = m.base
    print(f'pid={m.pid} base={base:#x} image={so:#x}')
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    md.detail = True
    for name, (aob, span) in FUNCS.items():
        rx = aob_regex(aob)
        hits = [h.start() for h in rx.finditer(img)][:4]
        print(f'=== {name} hits={[hex(h) for h in hits]}')
        for h in hits:
            refs = {}
            for ins in md.disasm(img[h:h + span], h):
                for op in ins.operands:
                    if op.type == capstone.x86.X86_OP_MEM and op.mem.base == capstone.x86.X86_REG_RIP:
                        t = ins.address + ins.size + op.mem.disp
                        if 0x4df5000 <= t < 0x4ff0000 or 0x446d000 <= t < 0x4df5000:
                            refs.setdefault(t, []).append((ins.address, ins.mnemonic, ins.op_str))
            for t, uses in sorted(refs.items()):
                v = m.u64(base + t) if t + 8 <= so else None
                kind = 'HEAP' if v and 0x10000 < v < 0x7ffff0000000 and not (base <= v < base + so) else ''
                if kind or len(uses) > 1:
                    print(f'   {t:#x} val={v:#x} {kind} uses={len(uses)} first={uses[0][1]} {uses[0][2]}')
    m.close()

if __name__ == '__main__':
    main()
