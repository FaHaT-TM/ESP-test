"""Resolve portable AoB singletons in a live/frozen stalzoner.exe and dump
their current pointer values (and optional heap walk of one)."""
from __future__ import annotations

import json
import os
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(__file__))
from frozen_scan import read, regions
from memprobe import k32, find_pid
from procmod import module_info

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def aob_regex(aob: str) -> bytes:
    out = b''
    for tok in aob.split():
        out += b'.' if tok in ('?', '??') else re.escape(bytes([int(tok, 16)]))
    return out


def main():
    pid = find_pid()
    if not pid:
        print('no process')
        return 2
    h = k32.OpenProcess(0x0410, False, pid)
    base, so = module_info(pid)
    print(f'pid={pid} base={base:#x} image={so:#x}', flush=True)
    img = read(h, base, so)
    if not img:
        print('image read failed')
        return 2
    paths = json.load(open(os.path.join(ROOT, 'Analls', 'Rust-sdk', 'permanent_paths.json'),
                           encoding='utf-8'))
    out = {}
    for e in paths['entries']:
        p = e.get('pattern')
        if not p:
            continue
        rx = re.compile(aob_regex(p['aob']), re.DOTALL)
        disp_off = p.get('disp_offset', 3)
        ilen = p.get('insn_len', 7)
        tgts = []
        for m in rx.finditer(img):
            hh = m.start()
            disp = struct.unpack_from('<i', img, hh + disp_off)[0]
            tgt = hh + ilen + disp
            if tgt < so:
                tgts.append(tgt)
        fb = int(e['fallback_rva'], 16)
        uniq = sorted(set(tgts))
        pick = uniq[0] if len(uniq) == 1 else (fb if fb in uniq else (uniq[0] if uniq else None))
        val = None
        if pick is not None:
            b = read(h, base + pick, 8)
            if b and len(b) == 8:
                val = struct.unpack('<Q', b)[0]
        out[e['name']] = dict(owner=e.get('owner'), rva=pick, value=val, n=len(uniq))
        v = f'{val:#x}' if val is not None else 'None'
        print(f"{e['name']:12s} rva={pick if pick is None else hex(pick)} val={v} hits={len(uniq)} owner={e.get('owner')}")
    json.dump(out, open(os.path.join(ROOT, 'bench', 'globals_live.json'), 'w'), indent=1)
    return 0


if __name__ == '__main__':
    sys.exit(main())
