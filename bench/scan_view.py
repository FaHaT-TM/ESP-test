"""Scan process memory for orthonormal 4x4 view-matrix candidates and track them across frames."""
import sys, os, time, json
import numpy as np
sys.path.insert(0, os.path.dirname(__file__))
from memscan import regions, read_chunks
from memprobe import k32, find_pid

def scan(pid):
    h = k32.OpenProcess(0x0410, False, pid)
    regs = regions(h, pid)
    out = []
    for base, size, typ, prot in regs:
        for cb, raw in read_chunks(h, base, size):
            n = len(raw) // 4
            if n < 16:
                continue
            a = np.frombuffer(raw, dtype='<f4', count=n)
            # candidate top-left indices i: zeros at 3,7,11; one at 15
            m = (np.abs(a[3:n - 12]) < 1e-5) & (np.abs(a[7:n - 8]) < 1e-5) & (np.abs(a[11:n - 4]) < 1e-5) & (np.abs(a[15:n - 0] - 1.0) < 1e-3)
            # columns 0,1,2 unit length
            c0 = a[0:n - 15] ** 2 + a[1:n - 14] ** 2 + a[2:n - 13] ** 2
            c1 = a[4:n - 11] ** 2 + a[5:n - 10] ** 2 + a[6:n - 9] ** 2
            c2 = a[8:n - 7] ** 2 + a[9:n - 6] ** 2 + a[10:n - 5] ** 2
            m &= (np.abs(c0 - 1.0) < 5e-3) & (np.abs(c1 - 1.0) < 5e-3) & (np.abs(c2 - 1.0) < 5e-3)
            # columns orthogonal
            d01 = a[0:n - 15] * a[4:n - 11] + a[1:n - 14] * a[5:n - 10] + a[2:n - 13] * a[6:n - 9]
            d02 = a[0:n - 15] * a[8:n - 7] + a[1:n - 14] * a[9:n - 6] + a[2:n - 13] * a[10:n - 5]
            d12 = a[4:n - 11] * a[8:n - 7] + a[5:n - 10] * a[9:n - 6] + a[6:n - 9] * a[10:n - 5]
            m &= (np.abs(d01) < 5e-3) & (np.abs(d02) < 5e-3) & (np.abs(d12) < 5e-3)
            idx = np.nonzero(m)[0]
            for i in idx:
                out.append((cb + int(i) * 4, [round(float(x), 4) for x in a[i:i + 16]]))
    k32.CloseHandle(h)
    return out

if __name__ == '__main__':
    pid = find_pid()
    t = time.time()
    hits = scan(pid)
    print(f'pid={pid} hits={len(hits)} in {time.time()-t:.1f}s')
    for addr, vals in hits[:60]:
        print(hex(addr), ' '.join(f'{v:.3f}' for v in vals))
    json.dump([[a, v] for a, v in hits], open(os.path.join(os.environ.get('TEMP', '.'), 'opencode', 'view_hits.json'), 'w'))
