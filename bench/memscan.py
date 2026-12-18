"""Read live process regions and scan for matrix-like float patterns (external, read-only)."""
import ctypes, ctypes.wintypes as wt, struct, sys, os
import numpy as np
import psutil
sys.path.insert(0, os.path.dirname(__file__))
from memprobe import k32, find_pid

k32.VirtualQueryEx.restype = ctypes.c_size_t
k32.VirtualQueryEx.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t]
k32.OpenProcess.restype = wt.HANDLE

class MBI(ctypes.Structure):
    _fields_ = [('BaseAddress', ctypes.c_void_p), ('AllocationBase', ctypes.c_void_p),
                ('AllocationProtect', wt.DWORD), ('PartitionId', wt.WORD),
                ('RegionSize', ctypes.c_size_t), ('State', wt.DWORD),
                ('Protect', wt.DWORD), ('Type', wt.DWORD)]

def regions(h, pid):
    # walk using VirtualQueryEx; 64-bit addresses
    out = []
    addr = 0x10000
    maxaddr = 0x7fffffffffff
    while addr < maxaddr:
        mbi = MBI()
        r = k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi))
        if not r:
            break
        nxt = (mbi.BaseAddress or 0) + mbi.RegionSize
        if mbi.State == 0x1000 and mbi.Protect in (0x04, 0x02, 0x08, 0x20, 0x40, 0x80) and not (mbi.Protect & 0x100):
            out.append((mbi.BaseAddress or 0, mbi.RegionSize, mbi.Type, mbi.Protect))
        if nxt <= addr:
            break
        addr = nxt
    return out

def read_chunks(h, addr, size, chunk=32 * 1024 * 1024):
    off = 0
    while off < size:
        n = min(chunk, size - off)
        buf = ctypes.create_string_buffer(n)
        got = ctypes.c_size_t(0)
        ok = k32.ReadProcessMemory(h, ctypes.c_void_p(addr + off), buf, n, ctypes.byref(got))
        if ok and got.value:
            yield addr + off, buf.raw[:got.value]
        else:
            # retry smaller if huge failed
            sub = 0
            while sub < n and n > 0x10000:
                sb = ctypes.create_string_buffer(0x10000)
                sg = ctypes.c_size_t(0)
                o2 = k32.ReadProcessMemory(h, ctypes.c_void_p(addr + off + sub), sb, 0x10000, ctypes.byref(sg))
                if o2 and sg.value:
                    yield addr + off + sub, sb.raw[:sg.value]
                sub += 0x10000
            if n <= 0x10000:
                pass
        off += n

def scan_projection(pid=None, max_regions=None):
    if pid is None:
        pid = find_pid()
    h = k32.OpenProcess(0x0410, False, pid)
    regs = regions(h, pid)
    print(f'pid={pid} regions={len(regs)} total={sum(r[1] for r in regs)/1e6:.0f}MB', flush=True)
    hits = []
    zero = 0.0
    for ri, (base, size, typ, prot) in enumerate(regs):
        for cb, raw in read_chunks(h, base, size):
            n = len(raw) // 4
            if n < 16:
                continue
            a = np.frombuffer(raw, dtype='<f4', count=n)
            # candidate starting indices for 4x4 column-major perspective P
            # zero positions: 1,2,3,4,6,7,8,9,12,13,15 ; nonzero: 0,5,10,11,14
            def z(k): return np.abs(a[k:n - 15 + k]) < 1e-7
            m = z(1) & z(2) & z(3) & z(4) & z(6) & z(7) & z(8) & z(9) & z(12) & z(13) & z(15)
            m &= np.abs(a[0:n - 15] ) > 0.1
            m &= np.abs(a[5:n - 10]) > 0.1
            m &= np.abs(a[11:n - 4] + 1.0) < 1e-4
            idx = np.nonzero(m)[0]
            for i in idx:
                vals = a[i:i + 16].tolist()
                hits.append((cb + i * 4, vals, 'col'))
            # row-major perspective P: zero at 1,2,3,4,6,7,8,9,12,13,15; m[14]==-1,m[11]!=0
            m2 = z(1) & z(2) & z(3) & z(4) & z(6) & z(7) & z(8) & z(9) & z(12) & z(13) & z(15)
            m2 &= np.abs(a[0:n - 15]) > 0.1
            m2 &= np.abs(a[5:n - 10]) > 0.1
            m2 &= np.abs(a[14:n - 1] + 1.0) < 1e-4
            idx2 = np.nonzero(m2 & ~m)[0]
            for i in idx2:
                hits.append((cb + i * 4, a[i:i + 16].tolist(), 'row'))
            if max_regions and ri >= max_regions:
                break
    k32.CloseHandle(h)
    return hits

if __name__ == '__main__':
    hits = scan_projection()
    print('hits', len(hits))
    for addr, vals, kind in hits[:80]:
        print(hex(addr), kind, ' '.join(f'{v:.4g}' for v in vals))
