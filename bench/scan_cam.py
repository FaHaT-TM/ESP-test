"""Find dynamic orthonormal affine transforms (camera/view matrices) across frames."""
import sys, os, time, json
import numpy as np
sys.path.insert(0, os.path.dirname(__file__))
from memscan import regions, read_chunks
from memprobe import k32, find_pid

def scan_once(h, regs, mode):
    out = {}
    for base, size, typ, prot in regs:
        for cb, raw in read_chunks(h, base, size):
            n = len(raw) // 4
            if n < 16:
                continue
            a = np.frombuffer(raw, dtype='<f4', count=n)
            with np.errstate(over='ignore', invalid='ignore'):
                if mode == 'col':   # contiguous columns, last row (3,7,11)=0, a15=1
                    m = (a[3:n-12] == 0) & (a[7:n-8] == 0) & (a[11:n-4] == 0) & (a[15:n] == 1.0)
                    u0 = a[0:n-15]**2 + a[1:n-14]**2 + a[2:n-13]**2
                    u1 = a[4:n-11]**2 + a[5:n-10]**2 + a[6:n-9]**2
                    u2 = a[8:n-7]**2 + a[9:n-6]**2 + a[10:n-5]**2
                    d01 = a[0:n-15]*a[4:n-11] + a[1:n-14]*a[5:n-10] + a[2:n-13]*a[6:n-9]
                    d02 = a[0:n-15]*a[8:n-7] + a[1:n-14]*a[9:n-6] + a[2:n-13]*a[10:n-5]
                    d12 = a[4:n-11]*a[8:n-7] + a[5:n-10]*a[9:n-6] + a[6:n-9]*a[10:n-5]
                else:               # row-major: a3=0,a7=0,a11=0? no: rows contiguous -> a3,a7,a11,a15 = last col = (0,0,0,1)? that's affine in row-major
                    m = (a[3:n-12] == 0) & (a[7:n-8] == 0) & (a[11:n-4] == 0) & (a[15:n] == 1.0)
                    u0 = a[0:n-15]**2 + a[4:n-11]**2 + a[8:n-7]**2
                    u1 = a[1:n-14]**2 + a[5:n-10]**2 + a[9:n-6]**2
                    u2 = a[2:n-13]**2 + a[6:n-9]**2 + a[10:n-5]**2
                    d01 = a[0:n-15]*a[1:n-14] + a[4:n-11]*a[5:n-10] + a[8:n-7]*a[9:n-6]
                    d02 = a[0:n-15]*a[2:n-13] + a[4:n-11]*a[6:n-9] + a[8:n-7]*a[10:n-5]
                    d12 = a[1:n-14]*a[2:n-13] + a[5:n-10]*a[6:n-9] + a[9:n-6]*a[10:n-5]
                m &= (np.abs(u0-1)<2e-3) & (np.abs(u1-1)<2e-3) & (np.abs(u2-1)<2e-3)
                m &= (np.abs(d01)<2e-3) & (np.abs(d02)<2e-3) & (np.abs(d12)<2e-3)
                idx = np.nonzero(m)[0]
            for i in idx:
                out[cb + int(i)*4] = a[i:i+16].copy()
    return out

if __name__ == '__main__':
    pid = find_pid()
    h = k32.OpenProcess(0x0410, False, pid)
    regs = regions(h, pid)
    print('regions', len(regs), 'scan1...', flush=True)
    s1 = scan_once(h, regs, 'col')
    print('scan1 hits', len(s1), flush=True)
    time.sleep(1.2)
    s2 = scan_once(h, regs, 'col')
    k32.CloseHandle(h)
    print('scan2 hits', len(s2))
    common = sorted(set(s1) & set(s2))
    changed = []
    for a in common:
        v1, v2 = s1[a], s2[a]
        if not np.array_equal(v1, v2):
            changed.append((a, v1, v2))
    print('common', len(common), 'changed', len(changed))
    for a, v1, v2 in changed[:50]:
        tr1 = v1[12:15]; tr2 = v2[12:15]
        print(f'{a:#x} pos {tr1[0]:.3f},{tr1[1]:.3f},{tr1[2]:.3f} -> {tr2[0]:.3f},{tr2[1]:.3f},{tr2[2]:.3f}')
    json.dump([[a, v.tolist()] for a, v in [(x, s1[x]) for x in common]], open(os.path.join(os.environ.get('TEMP','.'),'opencode','cam_hits.json'),'w'))
