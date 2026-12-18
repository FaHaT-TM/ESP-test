import ctypes, ctypes.wintypes as wt, subprocess, time
u = ctypes.windll.user32
EnumProc = ctypes.WINFUNCTYPE(ctypes.c_bool, wt.HWND, wt.LPARAM)

def pids_of(name):
    out = subprocess.check_output(['tasklist', '/FI', f'IMAGENAME eq {name}', '/FO', 'CSV', '/NH'], text=True, errors='ignore')
    s = set()
    for l in out.splitlines():
        p = [x.strip('"') for x in l.split(',')]
        if len(p) > 1 and p[1].isdigit() and p[0].lower() == name.lower():
            s.add(int(p[1]))
    return s

esp = pids_of('esp.exe')
stal = pids_of('stalzoner.exe')

def cb(h, l):
    p = wt.DWORD(); u.GetWindowThreadProcessId(h, ctypes.byref(p))
    cls = ctypes.create_unicode_buffer(128); u.GetClassNameW(h, cls, 128)
    r = wt.RECT(); u.GetWindowRect(h, ctypes.byref(r))
    if cls.value == 'SysTrayHostWnd':
        aff = wt.DWORD(0)
        ok = ctypes.windll.user32.GetWindowDisplayAffinity(h, ctypes.byref(aff))
        print(f'overlay hwnd={h:#x} esp_pid={p.value} vis={u.IsWindowVisible(h)} rect=({r.left},{r.top},{r.right},{r.bottom}) affinity_ok={ok} affinity={aff.value:#x}')
    elif cls.value == 'Window Class' and p.value in stal:
        print(f'game    hwnd={h:#x} pid={p.value} vis={u.IsWindowVisible(h)} rect=({r.left},{r.top},{r.right},{r.bottom}) title={ctypes.create_unicode_buffer(64).value}')
    return True

u.EnumWindows(EnumProc(cb), 0)
print('esp_pids', esp, 'stal_pids', stal)
