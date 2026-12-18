"""Find RIP-relative xrefs to one or more target RVAs in the current binary image."""
import struct, sys, os
import capstone
sys.path.insert(0, os.path.dirname(__file__))
from memprobe import Mem, find_pid
from aob import module_image

def find_text_xrefs(img, text_start, text_end, targets, tol=0x40):
    res = []
    mv = memoryview(img)
    for pos in range(text_start, text_end - 4):
        disp = struct.unpack_from('<i', mv, pos)[0]
        for endoff in (4, 8):
            t = pos + endoff + disp
            for tg in targets:
                if abs(t - tg) <= tol:
                    res.append((pos, endoff, t))
    return res

def context(img, pos, before=12, after=8):
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    # find an instruction boundary near pos-7..pos
    for back in range(max(1, before), 0, -1):
        start = pos - back
        insns = list(md.disasm(img[start:start + back + 4 + after], start))
        if not insns:
            continue
        tot = 0
        for ins in insns:
            if tot == back:
                return start, insns
            tot += ins.size
            if tot > back:
                break
    # fallback: align at pos-3 for common 7-byte RIP instrs
    start = pos - 3
    return start, list(md.disasm(img[start:start + 16], start))

if __name__ == '__main__':
    tg = [int(x, 16) for x in sys.argv[1:]] or [0x49a18e0]
    m = Mem(find_pid())
    img, so = module_image(m)
    print(f'pid={m.pid} base={m.base:#x} targets={[hex(t) for t in tg]}')
    xs = find_text_xrefs(img, 0x1000, 0x446b8bb, tg, tol=0x20)
    print('candidates', len(xs))
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    md.detail = True
    seen = set()
    for pos, endoff, t in xs:
        disp = struct.unpack_from('<i', img, pos)[0]
        # valid insn ends at pos+4+endoff? endoff is bytes after disp field: total remaining after disp = endoff; start = pos - (insn size - endoff)
        # try each plausible start in pos-7..pos-1
        found = None
        for back in range(1, 8):
            start = pos - back
            for ins in md.disasm(img[start:start + 24], start):
                if ins.size == back + 4 + (pos + 4 + endoff - pos - 4) and False:
                    pass
            # simpler: disasm from start and see if first insn covers pos and is rip-relative to target
            ins_iter = list(md.disasm(img[start:start + 24], start))
            if not ins_iter: continue
            first = ins_iter[0]
            if first.address <= pos < first.address + first.size:
                for op in first.operands:
                    if op.type == capstone.x86.X86_OP_MEM and op.mem.base == capstone.x86.X86_REG_RIP:
                        tt = first.address + first.size + op.mem.disp
                        if abs(tt - t) <= 0x8 and first.address not in seen:
                            seen.add(first.address)
                            found = (first, ins_iter[:3])
                            break
            if found: break
        if found:
            first, insns = found
            print(f'{first.address:#x}: {first.mnemonic} {first.op_str}   (-> {first.address + first.size + [op for op in first.operands if op.type == capstone.x86.X86_OP_MEM][0].mem.disp:#x})')
            for ins in insns[1:3]:
                print(f'    {ins.address:#x}: {ins.mnemonic} {ins.op_str}')
    m.close()
