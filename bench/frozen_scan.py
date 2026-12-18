"""Offline scanner for a frozen stalzoner.exe process.

    python bench/frozen_scan.py id [value]
    python bench/frozen_scan.py str <text>
    python bench/frozen_scan.py f32 <v1> [v2 ...]      # find float tuples >=3
    python bench/frozen_scan.py dump <addr> <size>
"""
from __future__ import annotations

import ctypes
import ctypes.wintypes as wt
import os
import re
import struct
import sys
import numpy as np

sys.path.insert(0, os.path.dirname(__file__))
from memprobe import k32, find_pid

k32.VirtualQueryEx.restype = ctypes.c_size_t
k32.VirtualQueryEx.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t]
k32.OpenProcess.restype = wt.HANDLE
k32.ReadProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                  ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]


class MBI(ctypes.Structure):
    _fields_ = [('BaseAddress', ctypes.c_void_p), ('AllocationBase', ctypes.c_void_p),
                ('AllocationProtect', wt.DWORD), ('PartitionId', wt.WORD),
                ('RegionSize', ctypes.c_size_t), ('State', wt.DWORD),
                ('Protect', wt.DWORD), ('Type', wt.DWORD)]


READABLE = {0x02, 0x04, 0x08, 0x20, 0x40, 0x80}


def regions(h):
    out = []
    addr = 0x10000
    mbi = MBI()
    while addr < 0x7fffffffffff:
        r = k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi))
        if not r:
            break
        base = mbi.BaseAddress or 0
        size = mbi.RegionSize
        if base < 0x10000:
            addr = max(addr + 0x1000, base + size)
            continue
        if mbi.State == 0x1000 and (mbi.Protect & 0xFF) in READABLE and not (mbi.Protect & 0x100):
            out.append((base, size, mbi.Type, mbi.Protect))
        addr = base + size
        if size == 0:
            break
    return out


def read(h, addr, size):
    buf = ctypes.create_string_buffer(size)
    got = ctypes.c_size_t()
    if not k32.ReadProcessMemory(h, ctypes.c_void_p(addr), buf, size, ctypes.byref(got)):
        return None
    return buf.raw[:got.value]


def iter_chunks(h, base, size, step=4 << 20):
    for off in range(0, size, step):
        n = min(step, size - off)
        raw = read(h, base + off, n)
        if raw:
            yield base + off, raw


def main():
    pid = find_pid()
    if not pid:
        print('stalzoner not running')
        return 2
    h = k32.OpenProcess(0x0410, False, pid)
    if not h:
        print('OpenProcess failed', ctypes.get_last_error())
        return 2
    regs = regions(h)
    total = sum(s for _, s, _, _ in regs)
    print(f'pid={pid} regions={len(regs)} bytes={total/1e6:.0f}MB', flush=True)

    cmd = sys.argv[1] if len(sys.argv) > 1 else 'id'

    if cmd == 'id':
        val = int(sys.argv[2]) if len(sys.argv) > 2 else int(open(
            os.path.join(os.path.dirname(__file__), 'world_pid.txt')).read().split()[2])
        pats = {'u32': struct.pack('<I', val & 0xffffffff),
                'u64': struct.pack('<Q', val & 0xffffffff)}
        for name, pat in pats.items():
            hits = []
            for base, size, typ, prot in regs:
                if typ == 0x1000000:  # MEM_IMAGE
                    continue
                for cb, raw in iter_chunks(h, base, size):
                    i = raw.find(pat)
                    while i >= 0:
                        hits.append(cb + i)
                        i = raw.find(pat, i + 1)
            print(f'{name} hits={len(hits)}')
            for a in hits[:40]:
                pre = read(h, a - 32, 96) or b''
                print(f'  {a:#x}: ' + ' '.join(f'{w:016x}' for w in struct.unpack('<12Q', pre[:96])))
        return 0

    if cmd == 'str':
        text = sys.argv[2]
        pats = {'utf8': text.encode('utf-8'), 'utf16': text.encode('utf-16-le')}
        for name, pat in pats.items():
            hits = []
            for base, size, typ, prot in regs:
                for cb, raw in iter_chunks(h, base, size):
                    i = raw.find(pat)
                    while i >= 0:
                        hits.append(cb + i)
                        i = raw.find(pat, i + 1)
            print(f'{name} hits={len(hits)}')
            for a in hits[:30]:
                pre = read(h, a - 64, 160) or b''
                print(f'  {a:#x} pre: ' + ' '.join(f'{w:016x}' for w in struct.unpack('<10Q', pre[:80])))
        return 0

    if cmd == 'f32':
        vals = [float(x) for x in sys.argv[2:]]
        pat = struct.pack('<' + 'f' * len(vals), *vals)
        hits = []
        for base, size, typ, prot in regs:
            if typ == 0x1000000:
                continue
            for cb, raw in iter_chunks(h, base, size):
                i = raw.find(pat)
                while i >= 0:
                    hits.append(cb + i)
                    i = raw.find(pat, i + 1)
        print(f'f32 {vals} hits={len(hits)}')
        for a in hits[:30]:
            pre = read(h, a - 32, 128) or b''
            fs = struct.unpack('<32f', pre[:128])
            print(f'  {a:#x}: ' + ' '.join(f'{v:.3g}' for v in fs[8:24]))
        return 0

    if cmd == 'dump':
        a = int(sys.argv[2], 0)
        n = int(sys.argv[3], 0)
        raw = read(h, a, n) or b''
        for off in range(0, len(raw), 16):
            row = raw[off:off + 16]
            qs = struct.unpack('<2Q', row.ljust(16, b'\0')) if len(row) >= 16 else ()
            fs = struct.unpack('<4f', row.ljust(16, b'\0')) if len(row) >= 16 else ()
            asc = ''.join(chr(c) if 32 <= c < 127 else '.' for c in row)
            print(f'{a+off:#012x}  ' + ' '.join(f'{q:016x}' for q in qs) + '  | ' +
                  ' '.join(f'{v:10.4g}' for v in fs) + '  | ' + asc)
        return 0

    print('unknown command')
    return 2


if __name__ == '__main__':
    sys.exit(main())
