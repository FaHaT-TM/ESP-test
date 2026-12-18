"""External read-only probe for the direct-launched stalzoner.exe (no EAC)."""
import ctypes, ctypes.wintypes as wt, struct, sys

k32 = ctypes.WinDLL('kernel32', use_last_error=True)
k32.OpenProcess.restype = wt.HANDLE
k32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
k32.ReadProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
k32.CloseHandle.argtypes = [wt.HANDLE]

PROCESS_VM_READ = 0x10
PROCESS_QUERY_INFORMATION = 0x400

def find_pid(name='stalzoner.exe'):
    import subprocess
    out = subprocess.check_output(['tasklist', '/FI', f'IMAGENAME eq {name}', '/FO', 'CSV', '/NH'], text=True, errors='ignore')
    for line in out.splitlines():
        if name.lower() in line.lower():
            parts = [p.strip('"') for p in line.split(',')]
            if len(parts) > 1 and parts[1].isdigit():
                return int(parts[1])
    return 0

class Mem:
    def __init__(self, pid):
        self.pid = pid
        self.h = k32.OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_INFORMATION, False, pid)
        if not self.h:
            raise OSError(ctypes.get_last_error())
        self.base = self._module_base()
    def _module_base(self):
        import subprocess
        # use wmic-free ps via powershell is slow; parse from a helper script instead
        return int(subprocess.check_output(['powershell', '-NoProfile', '-Command',
            f"(Get-Process -Id {self.pid}).MainModule.BaseAddress.ToInt64()"], text=True).strip())
    def read(self, addr, n):
        buf = ctypes.create_string_buffer(n)
        got = ctypes.c_size_t(0)
        if not k32.ReadProcessMemory(self.h, ctypes.c_void_p(addr), buf, n, ctypes.byref(got)) or got.value != n:
            return None
        return buf.raw
    def u64(self, addr):
        b = self.read(addr, 8)
        return struct.unpack('<Q', b)[0] if b else None
    def u32(self, addr):
        b = self.read(addr, 4)
        return struct.unpack('<I', b)[0] if b else None
    def f32(self, addr):
        b = self.read(addr, 4)
        return struct.unpack('<f', b)[0] if b else None
    def vecs(self, addr, size, limit=40):
        out = []
        for off in range(0, size - 0x18 + 1, 8):
            ptr, ln, cap = struct.unpack('<QQQ', self.read(addr + off, 24))
            if 0 < ptr < 0x7fffffffffff and 0 < ln <= 100000 and ln <= cap <= ln + 0x100000:
                out.append((off, ptr, ln, cap))
        return out[:limit]
    def close(self):
        k32.CloseHandle(self.h)
