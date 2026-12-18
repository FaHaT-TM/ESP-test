#!/usr/bin/env python3
"""Names for every service handle in a snapshot, via NtQueryObject class 1.

Reads handles/second_service.tsv (pid, handle-value column, access).
For each row it duplicates the handle into this process with
DuplicateHandle(DUPLICATE_SAME_ACCESS), then calls NtQueryObject(hdup, 1, ...)
directly in ntdll (no Frida, no injection). Writes handles/names_second.tsv:
pid, handle, access, ntstatus, name.

Run elevated. Read-only on the target: DuplicateHandle does not change the
service. Handles with no name (event/thread/process) get an empty name field."""
import ctypes
from ctypes import wintypes
from pathlib import Path

ROOT = Path(r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\recon-runs\20261212-153122\handles")
SRC = ROOT / "second_service.tsv"
OUT = ROOT / "names_second.tsv"
SVC_PID = 18156

kernel32 = ctypes.WinDLL("kernel32.dll", use_last_error=True)
ntdll = ctypes.WinDLL("ntdll.dll", use_last_error=True)

class UNICODE_STRING(ctypes.Structure):
    _fields_ = [("Length", ctypes.c_ushort),
                ("MaximumLength", ctypes.c_ushort),
                ("Buffer", ctypes.c_wchar_p)]

PH = ctypes.c_void_p
kernel32.OpenProcess.argtypes = [wintypes.DWORD, wintypes.BOOL, wintypes.DWORD]
kernel32.OpenProcess.restype = PH
kernel32.DuplicateHandle.argtypes = [PH, PH, PH, ctypes.POINTER(PH), wintypes.DWORD, wintypes.BOOL, wintypes.DWORD]
kernel32.DuplicateHandle.restype = wintypes.BOOL
kernel32.CloseHandle.argtypes = [PH]
kernel32.GetCurrentProcess.restype = PH
ntdll.NtQueryObject.argtypes = [PH, ctypes.c_int, ctypes.c_void_p, ctypes.c_ulong, ctypes.POINTER(ctypes.c_ulong)]
ntdll.NtQueryObject.restype = ctypes.c_long

CURRENT = PH(-1).value
DUPLICATE_SAME_ACCESS = 0x00000002
PROCESS_DUP_HANDLE = 0x0040
PROCESS_QUERY_INFORMATION = 0x0400

def object_name(h):
    size = 4096
    for _ in range(5):
        buf = ctypes.create_string_buffer(size)
        retlen = ctypes.c_ulong(0)
        st = ntdll.NtQueryObject(h, 1, buf, size, ctypes.byref(retlen))
        if st == 0:
            us = UNICODE_STRING.from_buffer(buf)
            if us.Length == 0 or not us.Buffer:
                return st, ""
            return st, ctypes.wstring_at(us.Buffer, us.Length // 2)
        if st == -1073741820 and retlen.value > size:  # INFO_LENGTH_MISMATCH
            size = retlen.value + 64
            continue
        return st, ""
    return -1, ""

def main():
    rows = []
    for line in SRC.read_text(encoding="utf-8-sig").splitlines():
        f = line.strip().split("\t")
        if len(f) >= 3 and f[0].isdigit():
            # Snapshot columns: pid, object pointer (kernel addr), packed value.
            # Packed value = (handle_value << 16) | granted_access. Verified:
            # 0x02780225 -> handle 0x278 access 0x225; 0x03900008 -> handle 0x390 access 0x008.
            # The object pointer in column 2 is NOT a handle; DuplicateHandle on it fails err=6.
            packed = int(f[2], 16)
            rows.append((int(f[0]), packed >> 16, packed & 0xFFFF, f[1]))
    print("rows:", len(rows))
    src = kernel32.OpenProcess(PROCESS_DUP_HANDLE | PROCESS_QUERY_INFORMATION, False, SVC_PID)
    if not src:
        raise SystemExit(f"OpenProcess({SVC_PID}) failed err={ctypes.get_last_error()}")
    cur = kernel32.GetCurrentProcess()
    out = []
    named = 0
    for pid, hv, access16, objptr in rows:
        dup = PH(0)
        ok = kernel32.DuplicateHandle(src, PH(hv), cur, ctypes.byref(dup), 0, False, DUPLICATE_SAME_ACCESS)
        if not ok:
            out.append((pid, hv, access16, objptr, f"dup_err={ctypes.get_last_error()}", ""))
            continue
        st, name = object_name(dup.value)
        kernel32.CloseHandle(dup)
        if name:
            named += 1
        out.append((pid, hv, access16, objptr, f"0x{st & 0xFFFFFFFF:08X}", name))
    kernel32.CloseHandle(src)
    with open(OUT, "w", encoding="utf-8") as f:
        for pid, hv, access16, objptr, st, name in out:
            f.write(f"{pid}\t0x{hv:X}\t0x{access16:X}\t{objptr}\t{st}\t{name}\n")
    print("named:", named, "of", len(out))
    print("wrote", OUT)

if __name__ == "__main__":
    main()
