"""Resolve RIP-relative singletons in the live direct-launched stalzoner.exe via AoB."""
import json, re, struct, sys, os
sys.path.insert(0, os.path.dirname(__file__))
from memprobe import Mem, find_pid

def module_image(m):
    hdr = m.read(m.base, 0x1000)
    pe = struct.unpack_from('<I', hdr, 0x3c)[0]
    size_of_image = struct.unpack_from('<I', hdr, pe + 0x50)[0]
    img = bytearray()
    step = 0x100000
    for off in range(0, size_of_image, step):
        chunk = m.read(m.base + off, min(step, size_of_image - off))
        if chunk is None:
            img += b'\x00' * min(step, size_of_image - off)
        else:
            img += chunk
    return img, size_of_image

def pattern_regex(aob):
    parts = aob.split()
    pat = b''
    for p in parts:
        if p in ('??', '?'):
            pat += b'.'
        else:
            pat += re.escape(bytes([int(p, 16)]))
    return re.compile(pat, re.DOTALL)

def scan(img, aob, limit=20):
    rx = pattern_regex(aob)
    out = []
    for mt in rx.finditer(img):
        out.append(mt.start())
        if len(out) >= limit:
            break
    return out

if __name__ == '__main__':
    pid = find_pid()
    m = Mem(pid)
    img, so = module_image(m)
    print(f'pid={pid} base={m.base:#x} image={so:#x}')
    paths = json.load(open(r'Analls/Rust-sdk/permanent_paths.json', encoding='utf-8'))['entries']
    wanted = sys.argv[1:] or ['g_4dbf0c0', 'g_4dbce80', 'g_4dcba80', 'g_4dd8490', 'g_4db89e8']
    for e in paths:
        if e['name'] not in wanted:
            continue
        p = e['pattern']
        hits = scan(img, p['aob'])
        print(f"{e['name']} owner={e['owner']} fallback={e['fallback_rva']} hits={len(hits)} unique={p['unique']}")
        for h in hits[:5]:
            disp_off = p['disp_offset']
            insn = p['insn_len']
            disp = struct.unpack_from('<i', img, h + disp_off)[0]
            target_rva = h + insn + disp
            val = m.u64(m.base + target_rva)
            print(f'   site={h:#x} target_rva={target_rva:#x} val={val:#x}' if val is not None else f'   site={h:#x} target_rva={target_rva:#x} val=None')
    m.close()
