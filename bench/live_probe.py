"""Live struct dump of stalzoner singletons (world / camera / behaviour)."""
import ctypes, struct, sys, os
sys.path.insert(0, os.path.dirname(__file__))
from memprobe import Mem, find_pid

SHIFT = 0x78000
pid = find_pid()
m = Mem(pid)
base = m.base
print(f'pid={pid} base={base:#x}')

SINGLES = {
    'world': 0x4dbf0c0,
    'camera': 0x4dbce80,
    'behaviour': 0x4dd8490,
    'unknown_4db2758': 0x4db2758,
    'unknown_4dcba80': 0x4dcba80,
    'unknown_4dcba88': 0x4dcba88,
    'net_regions': 0x4dbc720,
    'anomaly': 0x4dbc730,
}

def ptrs_in(raw, base_off=0):
    out = []
    for off in range(0, len(raw) - 7, 8):
        v = struct.unpack_from('<Q', raw, off)[0]
        if 0x10000 < v < 0x7fffffffffff:
            out.append((base_off + off, v))
    return out

for name, old in SINGLES.items():
    rva = old + SHIFT
    g = m.u64(base + rva)
    print(f'--- {name} @rva {rva:#x} -> {g:#x}' if g else f'--- {name} NULL')
    if not g or g < 0x10000:
        continue
    raw = m.read(g, 0x200)
    if not raw:
        print('  unreadable')
        continue
    for off in range(0, 0x80, 0x10):
        qs = struct.unpack_from('<2Q', raw, off)
        fs = struct.unpack_from('<4f', raw, off)
        print(f'  +{off:#04x}: {qs[0]:016x} {qs[1]:016x} | ' + ' '.join(f'{v:10.4g}' for v in fs))
    ptrs = ptrs_in(raw)
    print('  ptrs:', [(hex(o), hex(v)) for o, v in ptrs][:16])

m.close()
