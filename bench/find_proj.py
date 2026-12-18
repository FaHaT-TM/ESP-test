"""Find the engine's static projection matrix in the live module image."""
import sys, os
import numpy as np
sys.path.insert(0, os.path.dirname(__file__))
from memprobe import Mem, find_pid
from aob import module_image

def main():
    m = Mem(find_pid())
    img, so = module_image(m)
    a = np.frombuffer(img, dtype='<f4')
    n = len(a)
    with np.errstate(invalid='ignore'):
        # column-major P: p3=p7=p12=p13=p15=0, p11=-1, p10~=-1, p14~=-0.1
        mask = (a[3:n-12] == 0) & (a[7:n-8] == 0) & (a[12:n-3] == 0) & (a[13:n-2] == 0) & (a[15:n] == 0)
        mask &= np.abs(a[11:n-4] + 1.0) < 1e-3
        mask &= (a[10:n-5] > -1.01) & (a[10:n-5] < -0.99)
        mask &= (a[14:n-1] > -0.11) & (a[14:n-1] < -0.09)
        mask &= (a[0:n-15] > 0.1) & (a[5:n-10] > 0.1)
        idx = np.nonzero(mask)[0]
    print(f'pid={m.pid} base={m.base:#x} image={so:#x} proj_hits={len(idx)}')
    for i in idx[:20]:
        v = a[i:i+16]
        print(f'  rva={int(i)*4:#x} addr={m.base + int(i)*4:#x} ' + ' '.join(f'{x:.5g}' for x in v))
    m.close()

if __name__ == '__main__':
    main()
