"""Resolve SDK singletons in the current stalzoner image using permanent AoB patterns."""
import json, re, struct, sys, os
sys.path.insert(0, os.path.dirname(__file__))
from memprobe import Mem, find_pid
from aob import module_image

pid = find_pid()
m = Mem(pid)
img, so = module_image(m)
base = m.base
print(f'pid={pid} base={base:#x} image={so:#x}')

data = json.load(open('Analls/Rust-sdk/permanent_paths.json', encoding='utf-8'))

def find_all(aob):
    parts = aob.split()
    rx = b''
    for p in parts:
        rx += b'.' if p in ('??', '?') else re.escape(bytes([int(p, 16)]))
    return [x.start() for x in re.finditer(rx, img, re.DOTALL)]

resolved = {}
for e in data['entries']:
    pat = e.get('pattern')
    if not pat:
        continue
    hits = find_all(pat['aob'])
    off = pat.get('disp_offset', 3)
    ilen = pat.get('insn_len', 7)
    vals = []
    for h in hits:
        disp = struct.unpack_from('<i', img, h + off)[0]
        tgt = h + ilen + disp
        if tgt < so:
            vals.append((h, tgt))
    fb = int(e['fallback_rva'], 16)
    pick = None
    uniq = sorted(set(t for _, t in vals))
    if len(uniq) == 1:
        pick = uniq[0]
    elif fb in uniq:
        pick = fb
    resolved[e['name']] = dict(old=fb, new=pick, hits=len(hits), uniq=[hex(v) for v in uniq[:6]])

for name in ['g_4dbf0c0', 'g_4dbce80', 'g_4dd8490', 'g_4db2758', 'g_4dcba80', 'g_4dcba88', 'g_4dbc720', 'g_4dbc730']:
    r = resolved.get(name)
    print(name, r)

json.dump(resolved, open('bench/resolved_new.json', 'w'), indent=1)
m.close()
