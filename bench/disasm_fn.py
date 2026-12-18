"""Locate old-SDK functions in current build by AOB and report RIP-relative globals."""
import re, struct, sys, os
import capstone
sys.path.insert(0, os.path.dirname(__file__))
from memprobe import Mem, find_pid
from aob import module_image, scan

def find_in_image(img, aob, limit=5):
    pat = aob.split()
    rx = b''
    for p in pat:
        rx += b'.' if p in ('??', '?') else re.escape(bytes([int(p, 16)]))
    return [m.start() for m in re.finditer(rx, img, re.DOTALL)][:limit]

def disasm_globals(img, size_of_image, site, length=0x1000):
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    md.detail = True
    code = img[site:site + length]
    out = []
    for ins in md.disasm(code, site):
        for op in ins.operands:
            if op.type == capstone.x86.X86_OP_MEM and op.mem.base == capstone.x86.X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                out.append((ins.address, ins.mnemonic, ins.op_str, tgt))
        if ins.mnemonic == 'ret' and ins.address > site + 0x40:
            # don't stop: functions can have multiple tails; caller gives length cap
            pass
    return out

if __name__ == '__main__':
    pid = find_pid()
    m = Mem(pid)
    img, so = module_image(m)
    base = m.base
    print(f'pid={pid} base={base:#x} image={so:#x}')
    headers = sys.argv[1:] or [r'Analls/Rust-sdk/classes/sr-world/gameobject/world.hpp',
                               r'Analls/Rust-sdk/classes/sr-game/controller/camera_view.hpp']
    for hpath in headers:
        txt = open(hpath, encoding='utf-8').read()
        print('=====', hpath)
        for line in txt.splitlines():
            mt = re.search(r'constexpr uint32_t fn_([0-9a-f]+) = 0x([0-9a-f]+)u; // size=(\d+) AOB: ([0-9A-Fa-f ?]+)', line)
            if not mt:
                continue
            name, rva, size, aob = mt.group(1), int(mt.group(2), 16), int(mt.group(3)), mt.group(4).strip()
            hits = find_in_image(img, aob, 3)
            print(f'fn_{name} old={rva:#x} size={size} hits={[hex(h) for h in hits]}')
            for h in hits[:1]:
                # disassemble size bytes and report rip-relative targets in .data / .rdata
                md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
                md.detail = True
                seen = {}
                code = img[h:h + size]
                for ins in md.disasm(code, h):
                    for op in ins.operands:
                        if op.type == capstone.x86.X86_OP_MEM and op.mem.base == capstone.x86.X86_REG_RIP:
                            tgt = ins.address + ins.size + op.mem.disp
                            if 0x446d000 <= tgt < 0x4fb2000:
                                key = tgt
                                if key not in seen:
                                    seen[key] = []
                                if len(seen[key]) < 2:
                                    seen[key].append((ins.address, ins.mnemonic, ins.op_str))
                for tgt, uses in sorted(seen.items()):
                    kind = '.data' if tgt >= 0x4df5000 else ('.rdata' if tgt >= 0x446d000 else '.text')
                    val = m.u64(base + tgt) if (tgt < so - 8) else None
                    print(f'   -> rva={tgt:#x} {kind} val={val:#x} uses={len(uses)} {[(hex(u[0]),u[1],u[2]) for u in uses[:2]]}')
    m.close()
