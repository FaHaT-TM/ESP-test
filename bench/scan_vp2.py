"""Find the per-frame view-projection matrix in DX12 upload memory.

M = P*V with this engine's P (column-major): p0=0.70021, p5=1.4281,
p10=-1.001, p11=-1, p14=-0.1001.  Therefore M[3]=M[7]=M[2]=0,
M[11]=-1, M[10]=-1.001, M[0]~0.70, M[5]~1.43.  A dynamic matrix that
changes between two scans is the live VP.
"""
import sys, os, time, json
import numpy as np
sys.path.insert(0, os.path.dirname(__file__))
from memscan import regions, read_chunks
from memprobe import k32, find_pid

def scan(h, regs):
    hits = {}
    for base, size, typ, prot in regs:
        for cb, raw in read_chunks(h, base, size):
            n = len(raw) // 4
            if n < 16:
                continue
            a = np.frombuffer(raw, dtype='<f4', count=n)
            with np.errstate(over='ignore', invalid='ignore'):
                m = (np.abs(a[3:n-12]) < 1e-6) & (np.abs(a[7:n-8]) < 1e-6) & (np.abs(a[2:n-13]) < 1e-5)
                m &= (np.abs(a[11:n-4] + 1.0) < 1e-4)
                m &= (np.abs(a[10:n-5] + 1.001) < 5e-3)
                m &= (a[0:n-15] > 0.3) & (a[0:n-15] < 3.0)
                m &= (a[5:n-10] > 0.6) & (a[5:n-10] < 6.0)
                m &= np.isfinite(a[15:n]) & (np.abs(a[15:n]) < 1e5)
                idx = np.nonzero(m)[0]
            for i in idx:
                hits[cb + int(i)*4] = a[i:i+16].copy()
    return hits

if __name__ == '__main__':
    pid = find_pid()
    h = k32.OpenProcess(0x0410, False, pid)
    regs = regions(h, pid)
    print(f'pid={pid} regions={len(regs)}', flush=True)
    s1 = scan(h, regs)
    print('scan1', len(s1), flush=True)
    time.sleep(0.8)
    s2 = scan(h, regs)
    k32.CloseHandle(h)
    common = set(s1) & set(s2)
    print('common', len(common))
    changed = [a for a in common if not np.array_equal(s1[a], s2[a])]
    print('changed', len(changed))
    for a in sorted(changed)[:40]:
        v1, v2 = s1[a], s2[a]
        print(f'{a:#x} pos {v1[12]:.2f},{v1[13]:.2f},{v1[14]:.2f} -> {v2[12]:.2f},{v2[13]:.2f},{v2[14]:.2f}')
    for a in sorted(common)[:10]:
        print('static', hex(a), ' '.join(f'{x:.4g}' for x in s1[a]))
