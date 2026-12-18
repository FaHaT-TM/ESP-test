"""Scan live memory for this engine's perspective view-projection matrices.

The engine builds P (column-major, p10=-1.001, p11=-1, p14=-0.1) and
multiplies by the view matrix V.  The product M = P*V keeps:
    M[3]  == 0      (row 0, col 3)
    M[7]  == 0
    M[11] ~= -V[10]  -> +-1
    M[15]  = -V[14]  -> finite, usually large
    M[0], M[5] nonzero (P scale * rotation)
This signature is rare enough to enumerate and then rank by stability.
"""
import sys, os, time, json
import numpy as np
sys.path.insert(0, os.path.dirname(__file__))
from memscan import regions, read_chunks
from memprobe import k32, find_pid

def scan_once(h, regs):
    hits = {}
    for base, size, typ, prot in regs:
        for cb, raw in read_chunks(h, base, size):
            n = len(raw) // 4
            if n < 16:
                continue
            a = np.frombuffer(raw, dtype='<f4', count=n)
            with np.errstate(over='ignore', invalid='ignore'):
                m = (np.abs(a[3:n-12]) < 1e-4) & (np.abs(a[7:n-8]) < 1e-4)
                m &= (np.abs(np.abs(a[11:n-4]) - 1.0) < 2e-2)
                m &= np.abs(a[15:n]) > 0.05
                m &= np.isfinite(a[15:n]) & (np.abs(a[15:n]) < 1e6)
                m &= np.abs(a[0:n-15]) > 0.05
                m &= np.abs(a[5:n-10]) > 0.05
                idx = np.nonzero(m)[0]
            for i in idx:
                hits[cb + int(i)*4] = a[i:i+16].copy()
    return hits

if __name__ == '__main__':
    pid = find_pid()
    h = k32.OpenProcess(0x0410, False, pid)
    regs = regions(h, pid)
    print(f'pid={pid} regions={len(regs)}', flush=True)
    s1 = scan_once(h, regs)
    print('hits', len(s1), flush=True)
    time.sleep(1.0)
    s2 = scan_once(h, regs)
    k32.CloseHandle(h)
    common = sorted(set(s1) & set(s2))
    print('common', len(common))
    for a in common[:80]:
        v = s1[a]
        print(f'{a:#x} ' + ' '.join(f'{x:9.4g}' for x in v))
    json.dump([[a, s1[a].tolist()] for a in common], open(os.path.join(os.environ.get('TEMP','.'),'opencode','vp_hits.json'),'w'))
