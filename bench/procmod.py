"""Module base/size for a running process via psapi (no external deps)."""
from __future__ import annotations

import ctypes
import ctypes.wintypes as wt

k32 = ctypes.WinDLL('kernel32', use_last_error=True)
psapi = ctypes.WinDLL('psapi', use_last_error=True)

k32.OpenProcess.restype = wt.HANDLE
k32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
k32.CloseHandle.argtypes = [wt.HANDLE]
psapi.EnumProcessModulesEx.argtypes = [wt.HANDLE, ctypes.c_void_p, wt.DWORD,
                                       ctypes.POINTER(wt.DWORD), wt.DWORD]
psapi.GetModuleBaseNameW.argtypes = [wt.HANDLE, wt.HMODULE, wt.LPWSTR, wt.DWORD]

PROCESS_QUERY_INFORMATION = 0x0400
PROCESS_VM_READ = 0x0010
LIST_MODULES_ALL = 0x03


def modules(pid: int):
    h = k32.OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, False, pid)
    if not h:
        return []
    try:
        arr = (ctypes.c_void_p * 1024)()
        need = wt.DWORD()
        if not psapi.EnumProcessModulesEx(h, arr, ctypes.sizeof(arr), ctypes.byref(need), LIST_MODULES_ALL):
            return []
        out = []
        buf = ctypes.create_unicode_buffer(260)
        for i in range(need.value // ctypes.sizeof(ctypes.c_void_p)):
            hm = arr[i]
            psapi.GetModuleBaseNameW(h, hm, buf, 260)
            out.append((buf.value, hm or 0))
        return out
    finally:
        k32.CloseHandle(h)


class MODULEINFO(ctypes.Structure):
    _fields_ = [('lpBaseOfDll', ctypes.c_void_p), ('SizeOfImage', wt.DWORD),
                ('EntryPoint', ctypes.c_void_p)]


psapi.GetModuleInformation.argtypes = [wt.HANDLE, wt.HMODULE, ctypes.c_void_p, wt.DWORD]


def module_base(pid: int, name: str = 'stalzoner.exe'):
    return module_info(pid, name)[0]


def module_info(pid: int, name: str = 'stalzoner.exe'):
    h = k32.OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, False, pid)
    if not h:
        return 0, 0
    try:
        arr = (ctypes.c_void_p * 1024)()
        need = wt.DWORD()
        if not psapi.EnumProcessModulesEx(h, arr, ctypes.sizeof(arr), ctypes.byref(need), LIST_MODULES_ALL):
            return 0, 0
        buf = ctypes.create_unicode_buffer(260)
        for i in range(need.value // ctypes.sizeof(ctypes.c_void_p)):
            hm = arr[i]
            psapi.GetModuleBaseNameW(h, hm, buf, 260)
            if buf.value.lower() == name.lower():
                mi = MODULEINFO()
                if psapi.GetModuleInformation(h, hm, ctypes.byref(mi), ctypes.sizeof(mi)):
                    return mi.lpBaseOfDll or 0, mi.SizeOfImage
        return 0, 0
    finally:
        k32.CloseHandle(h)


if __name__ == '__main__':
    import sys
    from memprobe import find_pid
    pid = find_pid()
    for m, b in modules(pid):
        print(f'{m:40s} {b:#x}')
