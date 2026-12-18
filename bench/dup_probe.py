"""Look for an existing handle to the protected game inside its parent
(start_protected_game.exe) and try to duplicate it back into this process.

If EAC handle-stripping runs at OpenProcess time, a handle created before
the protection engaged (CreateProcess in the launcher) can still carry
PROCESS_VM_READ | PROCESS_VM_WRITE.
"""
from __future__ import annotations

import ctypes
import ctypes.wintypes as wt
import struct
import sys

ntdll = ctypes.WinDLL("ntdll")
k32 = ctypes.WinDLL("kernel32", use_last_error=True)
k32.OpenProcess.restype = wt.HANDLE
k32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
k32.DuplicateHandle.argtypes = [wt.HANDLE, wt.HANDLE, wt.HANDLE,
                                ctypes.POINTER(wt.HANDLE), wt.DWORD, wt.BOOL, wt.DWORD]
k32.GetProcessId.argtypes = [wt.HANDLE]
k32.CloseHandle.argtypes = [wt.HANDLE]

STATUS_INFO_LENGTH_MISMATCH = 0xC0000004
SystemExtendedHandleInformation = 64


class UNICODE_STRING(ctypes.Structure):
    _fields_ = [("Length", wt.USHORT), ("MaximumLength", wt.USHORT), ("Buffer", ctypes.c_void_p)]


def nt_query_handles():
    size = 1 << 20
    for _ in range(8):
        buf = ctypes.create_string_buffer(size)
        ret = wt.ULONG()
        st = ntdll.NtQuerySystemInformation(SystemExtendedHandleInformation, buf, size, ctypes.byref(ret))
        if (st & 0xffffffff) == STATUS_INFO_LENGTH_MISMATCH:
            size = max(size * 2, ret.value)
            continue
        if st != 0:
            raise OSError(f"NtQuerySystemInformation status {st:#x}")
        return buf, ret.value
    raise OSError("handle buffer too small")


def iter_handles(buf):
    # SYSTEM_HANDLE_TABLE_ENTRY_INFO_EX (x64): 40 bytes
    # Object: ptr; UniqueProcessId: ptr; HandleValue: ptr; GrantedAccess: u32;
    # CreatorBackTraceIndex: u16; ObjectTypeIndex: u16; HandleAttributes: u32; Reserved: u32
    n = struct.unpack_from("<Q", buf, 0)[0]
    off = 16
    for i in range(min(n, 500000)):
        base = off + i * 40
        obj, pid, handle, access = struct.unpack_from("<QQQI", buf, base)
        yield pid & 0xffffffff, handle & 0xffffffff, access, struct.unpack_from("<H", buf, base + 28)[0]


def main():
    game_pid = int(sys.argv[1]) if len(sys.argv) > 1 else 5404
    parent = int(sys.argv[2]) if len(sys.argv) > 2 else 16968
    me = k32.GetCurrentProcess()
    ph = k32.OpenProcess(0x40, False, parent)  # PROCESS_DUP_HANDLE
    print(f"parent {parent} dup-handle h={ph} err={ctypes.get_last_error()}")
    if not ph:
        return 1
    buf, _ = nt_query_handles()
    seen = {}
    hits = []
    for pid, hval, access, tidx in iter_handles(buf):
        if pid != parent:
            continue
        seen[tidx] = seen.get(tidx, 0) + 1
        if access & 0x10 == 0:  # no PROCESS_VM_READ
            continue
        out = wt.HANDLE()
        ok = k32.DuplicateHandle(ph, wt.HANDLE(hval), me, ctypes.byref(out),
                                 0x0400 | 0x0010, False, 0)
        if not ok:
            continue
        tpid = k32.GetProcessId(out)
        if tpid == game_pid:
            hits.append((hval, access, out.value))
            print(f"MATCH parent handle={hval:#x} access={access:#x} dup={out.value:#x}")
        else:
            k32.CloseHandle(out)
    print("type index histogram:", sorted(seen.items())[:20])
    if hits:
        hval, access, dup = hits[0]
        buf2 = ctypes.create_string_buffer(32)
        got = ctypes.c_size_t()
        ntdll.NtReadVirtualMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                              ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
        # read PE header of the game module at its base (find via EnumProcessModules)
        st = ntdll.NtReadVirtualMemory(dup, ctypes.c_void_p(0x7ff729740000), buf2, 32, ctypes.byref(got))
        print(f"dup NtReadVirtualMemory status={st & 0xffffffff:#x} got={got.value} bytes={buf2.raw[:16].hex()}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
