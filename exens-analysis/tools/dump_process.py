"""Dump a running process: image, all committed regions, optional full minidump.

Usage:
    python dump_process.py --name ExensService.exe --out dump [--minidump]
    python dump_process.py --pid 1234 --out dump

Needs an elevated shell for a SYSTEM service. Read-only on the target.
Writes image.bin, image_pe.exe (file layout), regions/*.bin and map.json.
"""

import argparse
import ctypes
import json
import msvcrt
import os
import struct
import sys
from ctypes import wintypes as w

k32 = ctypes.WinDLL("kernel32", use_last_error=True)
dbghelp = ctypes.WinDLL("dbghelp", use_last_error=True)

PROCESS_QUERY_INFORMATION = 0x0400
PROCESS_VM_READ = 0x0010
TH32CS_SNAPPROCESS = 0x00000002
TH32CS_SNAPMODULE = 0x00000008
TH32CS_SNAPMODULE32 = 0x00000010
MEM_COMMIT = 0x1000
PAGE_NOACCESS = 0x01
PAGE_GUARD = 0x100


class MEMORY_BASIC_INFORMATION64(ctypes.Structure):
    _fields_ = [
        ("BaseAddress", ctypes.c_ulonglong),
        ("AllocationBase", ctypes.c_ulonglong),
        ("AllocationProtect", w.DWORD),
        ("__alignment1", w.DWORD),
        ("RegionSize", ctypes.c_ulonglong),
        ("State", w.DWORD),
        ("Protect", w.DWORD),
        ("Type", w.DWORD),
        ("__alignment2", w.DWORD),
    ]


class PROCESSENTRY32W(ctypes.Structure):
    _fields_ = [
        ("dwSize", w.DWORD), ("cntUsage", w.DWORD), ("th32ProcessID", w.DWORD),
        ("th32DefaultHeapID", ctypes.c_void_p), ("th32ModuleID", w.DWORD),
        ("cntThreads", w.DWORD), ("th32ParentProcessID", w.DWORD),
        ("pcPriClassBase", w.LONG), ("dwFlags", w.DWORD),
        ("szExeFile", ctypes.c_wchar * 260),
    ]


class MODULEENTRY32W(ctypes.Structure):
    _fields_ = [
        ("dwSize", w.DWORD), ("th32ModuleID", w.DWORD), ("th32ProcessID", w.DWORD),
        ("GlblcntUsage", w.DWORD), ("ProccntUsage", w.DWORD),
        ("modBaseAddr", ctypes.POINTER(ctypes.c_byte)), ("modBaseSize", w.DWORD),
        ("hModule", w.HMODULE), ("szModule", ctypes.c_wchar * 256),
        ("szExePath", ctypes.c_wchar * 260),
    ]


k32.VirtualQueryEx.argtypes = [w.HANDLE, ctypes.c_void_p, ctypes.POINTER(MEMORY_BASIC_INFORMATION64), ctypes.c_size_t]
k32.VirtualQueryEx.restype = ctypes.c_size_t
k32.ReadProcessMemory.argtypes = [w.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
k32.ReadProcessMemory.restype = w.BOOL
k32.OpenProcess.argtypes = [w.DWORD, w.BOOL, w.DWORD]
k32.OpenProcess.restype = w.HANDLE
k32.CreateToolhelp32Snapshot.argtypes = [w.DWORD, w.DWORD]
k32.CreateToolhelp32Snapshot.restype = w.HANDLE
k32.Module32FirstW.argtypes = [w.HANDLE, ctypes.POINTER(MODULEENTRY32W)]
k32.CloseHandle.argtypes = [w.HANDLE]
dbghelp.MiniDumpWriteDump.argtypes = [w.HANDLE, w.DWORD, w.HANDLE, w.DWORD,
                                      ctypes.c_void_p, ctypes.c_void_p, ctypes.c_void_p]
dbghelp.MiniDumpWriteDump.restype = w.BOOL


def enable_debug_privilege():
    """Best effort. Without it OpenProcess on a SYSTEM process fails with 5."""
    advapi = ctypes.WinDLL("advapi32", use_last_error=True)

    class LUID(ctypes.Structure):
        _fields_ = [("LowPart", w.DWORD), ("HighPart", w.LONG)]

    class LUID_AND_ATTRIBUTES(ctypes.Structure):
        _fields_ = [("Luid", LUID), ("Attributes", w.DWORD)]

    class TOKEN_PRIVILEGES(ctypes.Structure):
        _fields_ = [("PrivilegeCount", w.DWORD), ("Privileges", LUID_AND_ATTRIBUTES * 1)]

    tok = w.HANDLE()
    if not advapi.OpenProcessToken(ctypes.c_void_p(-1), 0x0020 | 0x0008, ctypes.byref(tok)):  # pseudo-handle needs c_void_p, bare -1 -> err=6
        return
    luid = LUID()
    advapi.LookupPrivilegeValueW(None, "SeDebugPrivilege", ctypes.byref(luid))
    tp = TOKEN_PRIVILEGES(1, (LUID_AND_ATTRIBUTES * 1)(LUID_AND_ATTRIBUTES(luid, 0x2)))
    advapi.AdjustTokenPrivileges(tok, False, ctypes.byref(tp), 0, None, None)
    k32.CloseHandle(tok)


def find_pid(name):
    snap = k32.CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0)
    pe = PROCESSENTRY32W()
    pe.dwSize = ctypes.sizeof(pe)
    ok = k32.Process32FirstW(snap, ctypes.byref(pe))
    while ok:
        if pe.szExeFile.lower() == name.lower():
            k32.CloseHandle(snap)
            return pe.th32ProcessID
        ok = k32.Process32NextW(snap, ctypes.byref(pe))
    k32.CloseHandle(snap)
    raise SystemExit("process %r is not running" % name)


def main_module(pid):
    snap = k32.CreateToolhelp32Snapshot(TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, pid)
    me = MODULEENTRY32W()
    me.dwSize = ctypes.sizeof(me)
    if not k32.Module32FirstW(snap, ctypes.byref(me)):
        k32.CloseHandle(snap)
        raise SystemExit("cannot enumerate modules: %d" % ctypes.get_last_error())
    k32.CloseHandle(snap)
    return ctypes.cast(me.modBaseAddr, ctypes.c_void_p).value, me.modBaseSize, me.szExePath


def read_mem(h, addr, size):
    buf = ctypes.create_string_buffer(size)
    got = ctypes.c_size_t(0)
    k32.ReadProcessMemory(h, ctypes.c_void_p(addr), buf, size, ctypes.byref(got))
    return buf.raw[:got.value]


def query_regions(h):
    regions = []
    addr = 0
    mbi = MEMORY_BASIC_INFORMATION64()
    while addr < (1 << 47):
        if not k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)):
            break
        regions.append({"base": mbi.BaseAddress, "size": mbi.RegionSize,
                        "state": mbi.State, "protect": mbi.Protect})
        addr = mbi.BaseAddress + mbi.RegionSize
    return regions


def is_readable(r):
    return r["state"] == MEM_COMMIT and r["protect"] != PAGE_NOACCESS and not r["protect"] & PAGE_GUARD


def read_image(h, base, size_image):
    """One big ReadProcessMemory stops at the first hole; read per region."""
    image = bytearray(size_image)
    for r in query_regions(h):
        if not is_readable(r):
            continue
        start = max(r["base"], base)
        end = min(r["base"] + r["size"], base + size_image)
        if start < end:
            blob = read_mem(h, start, end - start)
            image[start - base:start - base + len(blob)] = blob
    return bytes(image)


def align_up(v, a):
    return (v + a - 1) // a * a


def rebuild_pe(image):
    if image[:2] != b"MZ":
        raise ValueError("image does not start with MZ")
    pe = struct.unpack_from("<I", image, 0x3C)[0]
    if image[pe:pe + 4] != b"PE\0\0":
        raise ValueError("no PE signature in memory image")
    coff = pe + 4
    nsect = struct.unpack_from("<H", image, coff + 2)[0]
    opt_size = struct.unpack_from("<H", image, coff + 16)[0]
    opt = coff + 20
    size_headers = struct.unpack_from("<I", image, opt + 60)[0]
    file_align = struct.unpack_from("<I", image, opt + 36)[0]
    sect_off = opt + opt_size
    out = bytearray(image[:size_headers])
    cursor = align_up(size_headers, file_align)
    for i in range(nsect):
        o = sect_off + i * 40
        vsize, vaddr, rsize = struct.unpack_from("<III", image, o + 8)
        span = max(vsize, rsize) if vsize else rsize
        raw = image[vaddr:vaddr + span]
        raw += b"\0" * (align_up(len(raw), file_align) - len(raw))
        struct.pack_into("<I", out, o + 16, len(raw))
        struct.pack_into("<I", out, o + 20, cursor)
        out += raw
        cursor += len(raw)
    return bytes(out)


def main(argv):
    ap = argparse.ArgumentParser()
    ap.add_argument("--name")
    ap.add_argument("--pid", type=int)
    ap.add_argument("--out", required=True)
    ap.add_argument("--minidump", action="store_true")
    args = ap.parse_args(argv[1:])

    enable_debug_privilege()
    pid = args.pid or find_pid(args.name)
    out = os.path.abspath(args.out)
    os.makedirs(os.path.join(out, "regions"), exist_ok=True)

    h = k32.OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, False, pid)
    if not h:
        raise SystemExit("OpenProcess(%d) failed: %d (elevated shell?)" % (pid, ctypes.get_last_error()))

    base, mod_size, path = main_module(pid)
    hdr = read_mem(h, base, 0x1000)
    size_image = struct.unpack_from("<I", hdr, struct.unpack_from("<I", hdr, 0x3C)[0] + 80)[0]
    print("pid %d  base 0x%x  module %d  %s" % (pid, base, mod_size, path))

    image = read_image(h, base, size_image)
    with open(os.path.join(out, "image.bin"), "wb") as f:
        f.write(image)
    pe = rebuild_pe(image)
    with open(os.path.join(out, "image_pe.exe"), "wb") as f:
        f.write(pe)
    print("image %d bytes, rebuilt PE %d bytes" % (len(image), len(pe)))

    saved = []
    for i, r in enumerate(query_regions(h)):
        if not is_readable(r):
            continue
        blob = read_mem(h, r["base"], r["size"])
        if not blob:
            continue
        name = "regions/r%04d_%016x.bin" % (i, r["base"])
        with open(os.path.join(out, name), "wb") as f:
            f.write(blob)
        saved.append({"file": name, "base": r["base"], "size": len(blob)})
    with open(os.path.join(out, "map.json"), "w", encoding="utf-8") as f:
        json.dump({"pid": pid, "path": path, "base": base, "size_image": size_image,
                   "regions": saved}, f, indent=1)
    print("saved %d regions" % len(saved))

    if args.minidump:
        with open(os.path.join(out, "full.dmp"), "wb") as f:
            ok = dbghelp.MiniDumpWriteDump(h, pid, w.HANDLE(msvcrt.get_osfhandle(f.fileno())),
                                           0x2, None, None, None)
        print("minidump: %s" % ("ok" if ok else ctypes.get_last_error()))

    k32.CloseHandle(h)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
