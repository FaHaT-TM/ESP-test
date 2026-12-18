#!/usr/bin/env python3
"""Read two heap addresses in ExensService (PID 6292) and scan its
committed memory for full driver file names taken from driverquery.
Output: JSON lines to stdout + files heap_addr_read.txt / heap_driver_scan.txt
next to this script. Fail closed: no silent catch-all."""
import ctypes, ctypes.wintypes as wt, csv, subprocess, sys, os, json, re

PID = 6292
ADDRS = [0x37aa590, 0x37a1400]
READ_SIZE = 512
ROOT = os.path.dirname(os.path.abspath(__file__))

k32 = ctypes.WinDLL("kernel32", use_last_error=True)
adv = ctypes.WinDLL("advapi32", use_last_error=True)

class LUID(ctypes.Structure):
    _fields_ = [("Lo", wt.DWORD), ("Hi", wt.LONG)]
class TOKEN_PRIVILEGES(ctypes.Structure):
    _fields_ = [("Count", wt.DWORD), ("Luid", LUID), ("Attr", wt.DWORD)]

def enable_debug():
    tok = wt.HANDLE()
    if not adv.OpenProcessToken(ctypes.c_void_p(-1), 0x0020 | 0x0008, ctypes.byref(tok)):
        return False, ctypes.get_last_error()
    luid = LUID()
    if not adv.LookupPrivilegeValueW(None, "SeDebugPrivilege", ctypes.byref(luid)):
        return False, ctypes.get_last_error()
    tp = TOKEN_PRIVILEGES(1, luid, 2)
    ok = adv.AdjustTokenPrivileges(tok, False, ctypes.byref(tp), 0, None, None)
    err = ctypes.get_last_error()
    k32.CloseHandle(tok)
    return bool(ok and err == 0), err

class MBI(ctypes.Structure):
    _fields_ = [("Base", ctypes.c_void_p), ("AllocBase", ctypes.c_void_p),
                ("AllocProtect", wt.DWORD), ("RegionSize", ctypes.c_size_t),
                ("State", wt.DWORD), ("Protect", wt.DWORD), ("Type", wt.DWORD)]

k32.OpenProcess.restype = wt.HANDLE
k32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
k32.ReadProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
k32.VirtualQueryEx.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.POINTER(MBI), ctypes.c_size_t]

def rpm(h, addr, size):
    buf = ctypes.create_string_buffer(size)
    n = ctypes.c_size_t(0)
    if not k32.ReadProcessMemory(h, ctypes.c_void_p(addr), buf, size, ctypes.byref(n)):
        return None, ctypes.get_last_error()
    return buf.raw[:n.value], 0

def hexdump(data, base):
    lines = []
    for i in range(0, len(data), 16):
        chunk = data[i:i+16]
        hx = " ".join(f"{b:02x}" for b in chunk)
        txt = "".join(chr(b) if 32 <= b < 127 else "." for b in chunk)
        lines.append(f"{base+i:012x}  {hx:<48}  {txt}")
    return "\n".join(lines)

def main():
    ok, err = enable_debug()
    print(f"debug_privilege={ok} err={err if not ok else 0}", flush=True)
    h = k32.OpenProcess(0x0010 | 0x0400, False, PID)  # VM_READ | QUERY_LIMITED_INFORMATION
    if not h:
        print(f"OpenProcess FAIL err={ctypes.get_last_error()}")
        return 1
    out_lines = [f"pid={PID} debug_privilege={ok}"]
    for a in ADDRS:
        data, e = rpm(h, a, READ_SIZE)
        if data is None:
            out_lines.append(f"addr 0x{a:x} READ_FAIL err={e}")
            print(out_lines[-1], flush=True)
            continue
        out_lines.append(f"addr 0x{a:x} len={len(data)}")
        out_lines.append(hexdump(data, a))
        # also print first u64/qwords and nonzero ranges
        nz = [i for i, b in enumerate(data) if b != 0]
        out_lines.append(f"nonzero_range={ (min(nz), max(nz)) if nz else None } nonzero_count={len(nz)}")
        print(f"addr 0x{a:x} len={len(data)} nonzero={len(nz)}", flush=True)
    with open(os.path.join(ROOT, "heap_addr_read.txt"), "w", encoding="utf-8") as f:
        f.write("\n".join(out_lines) + "\n")

    # driver names from driverquery
    raw = subprocess.run(["driverquery", "/fo", "csv", "/nh"], capture_output=True, timeout=60)
    dq_text = raw.stdout.decode("cp1251", errors="replace")
    names = set()
    for row in csv.reader(dq_text.splitlines()):
        if not row: continue
        mod = row[0].strip().lower()
        if mod and not mod.endswith(".sys"):
            mod += ".sys"
        if mod: names.add(mod.encode())
        if len(row) > 11:
            p = row[11].strip().lower()
            base = p.rsplit("\\", 1)[-1]
            if base.endswith(".sys"): names.add(base.encode())
    # utf16le variants
    pats = []
    for n in names:
        if len(n) >= 6:
            pats.append((n, "a"))
            pats.append((n.decode().encode("utf-16le"), "u"))
    print(f"driver_patterns={len(pats)} unique_names={len(names)}", flush=True)
    max_pat = max((len(p) for p, _ in pats), default=0)
    CHUNK = 4 * 1024 * 1024
    OVERLAP = max_pat  # real overlap: pattern cannot split across chunk step
    STEP = CHUNK - OVERLAP
    print(f"chunk={CHUNK} overlap={OVERLAP} step={STEP} max_pat={max_pat}", flush=True)

    # scan committed readable regions
    hits = []  # (region_base, offset_in_region, name, kind)
    addr = 0
    mbi = MBI()
    regions = 0
    scanned = 0
    while addr < 0x7FFFFFFFFFFF:
        r = k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi))
        if r == 0:
            break
        base = mbi.Base or 0
        size = mbi.RegionSize
        prot = mbi.Protect
        # readable check: exclude PAGE_NOACCESS (0x01) and PAGE_GUARD (0x100)
        if mbi.State == 0x1000 and not (prot & 0x01) and not (prot & 0x100) and size:
            regions += 1
            off = 0
            while off < size:
                want = min(CHUNK, size - off)
                data, e = rpm(h, base + off, want)
                if data is None:
                    off += STEP
                    continue
                scanned += len(data)
                low = data.lower()
                for pat, kind in pats:
                    start = 0
                    while True:
                        j = low.find(pat, start)
                        if j < 0: break
                        abs_off = off + j
                        # dedup: pattern found in overlap tail of this chunk
                        # was already reported from previous chunk step
                        if not (j < OVERLAP and off > 0):
                            hits.append((base, abs_off, pat.decode(errors="replace").encode("utf-16le").decode("utf-16le") if kind=="u" else pat.decode(), kind, off))
                        start = j + 1
                off += STEP
        addr = base + (size if size else 0x1000)
        if size == 0:
            break
    print(f"regions={regions} scanned_bytes={scanned} hits={len(hits)}", flush=True)
    # consecutive runs: same region, gap between starts <= 512 bytes
    hits_sorted = sorted(hits)
    runs = []
    cur = []
    for hh in hits_sorted:
        if cur and hh[0] == cur[-1][0] and hh[1] - cur[-1][1] <= 512:
            cur.append(hh)
        else:
            if cur: runs.append(cur)
            cur = [hh]
    if cur: runs.append(cur)
    multi = [r for r in runs if len(r) >= 2]
    with open(os.path.join(ROOT, "heap_driver_scan.txt"), "w", encoding="utf-8") as f:
        f.write(f"pid={PID} regions={regions} scanned={scanned} hits={len(hits)} runs_total={len(runs)} runs_ge2={len(multi)}\n")
        for hh in hits_sorted[:500]:
            f.write(f"hit region=0x{hh[0]:x} off=0x{hh[1]:x} name={hh[2]} kind={hh[3]}\n")
        f.write("---RUNS_GE2---\n")
        for r in multi[:100]:
            f.write("RUN " + " | ".join(f"0x{x[0]+x[1]:x}:{x[2]}({x[3]})" for x in r) + "\n")
    print(f"runs_ge2={len(multi)}", flush=True)
    for r in multi[:20]:
        print("RUN", " | ".join(f"0x{x[0]+x[1]:x}:{x[2]}" for x in r), flush=True)
    k32.CloseHandle(h)
    return 0

if __name__ == "__main__":
    sys.exit(main())
