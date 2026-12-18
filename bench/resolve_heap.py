"""Resolve stale SDK heap globals in the live build by re-matching their
owner functions by AOB and reading the RIP-relative operands that changed."""
import json, re, struct, sys, os
import capstone
sys.path.insert(0, os.path.dirname(__file__))
from memprobe import Mem, find_pid
from aob import module_image

INTEREST = re.compile(r'world|gameobject|actors|player|camera|render|scene|net', re.I)

def rx(aob):
    out = b''
    for t in aob.split():
        out += b'.' if t in ('?', '??') else re.escape(bytes([int(t, 16)]))
    return re.compile(out, re.DOTALL)

def main():
    sdk = json.load(open(r'Analls/Rust-sdk/sdk.json', encoding='utf-8'))
    fns = sdk['functions']
    globs = [g for g in sdk['data_globals']
             if g.get('kind') == 'heap_ptr' and INTEREST.search(g.get('owner') or '')]
    print(f'candidate heap globals: {len(globs)}')

    m = Mem(find_pid())
    img, so = module_image(m)
    base = m.base
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    md.detail = True

    seen_fn = set()
    for g in globs:
        owner = g.get('owner') or ''
        for frva in g.get('funcs', []):
            if frva in seen_fn:
                continue
            f = fns.get(frva)
            if not f:
                continue
            aob = f['aob']
            hits = [h.start() for h in rx(aob).finditer(img)][:2]
            if not hits:
                continue
            seen_fn.add(frva)
            for h in hits:
                refs = {}
                for ins in md.disasm(img[h:h + f['size']], h):
                    for op in ins.operands:
                        if op.type == capstone.x86.X86_OP_MEM and op.mem.base == capstone.x86.X86_REG_RIP:
                            t = ins.address + ins.size + op.mem.disp
                            if 0x4df5000 <= t < 0x4ff0000:
                                refs.setdefault(t, 0)
                                refs[t] += 1
                for t in sorted(refs):
                    v = m.u64(base + t)
                    if v and 0x10000 < v < 0x7ffff0000000 and not (base <= v < base + so):
                        print(f'{owner} fn={frva} site={h:#x} global_rva={t:#x} -> heap {v:#x} uses={refs[t]}')
    m.close()

if __name__ == '__main__':
    main()
