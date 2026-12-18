import ctypes, sys, os
from ctypes import wintypes as w
print("exe", sys.executable)
print("pid", os.getpid())
print("ppid via psapi...")
k = ctypes.WinDLL("kernel32", use_last_error=True)
a = ctypes.WinDLL("advapi32", use_last_error=True)
cur = k.GetCurrentProcess()
print("GetCurrentProcess", cur, ctypes.get_last_error())
for access, label in [(0x0008, "QUERY"), (0x0020|0x0008, "ASSIGN+QUERY"), (0x001F01FF, "ALL")]:
    t = w.HANDLE()
    ctypes.set_last_error(0)
    ok = a.OpenProcessToken(cur, access, ctypes.byref(t))
    print(label, "ok=", ok, "err=", ctypes.get_last_error(), "handle=", t.value)
    if ok:
        e = w.DWORD(0); s = w.DWORD(0)
        a.GetTokenInformation(t, 20, ctypes.byref(e), ctypes.sizeof(e), ctypes.byref(s))
        print("  TokenElevation=", e.value, "err", ctypes.get_last_error())
        k.CloseHandle(t)
