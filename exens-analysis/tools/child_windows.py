#!/usr/bin/env python3
"""Child windows of the game main window (0x1A0912) + all top windows of game/service/launcher.

Read-only EnumWindows/EnumChildWindows. Writes:
  recon-runs/20261212-153122/windows/child_of_game.tsv
  recon-runs/20261212-153122/windows/children_probe.tsv  (game, service, launcher top windows with pid)
Columns: hwnd, pid, class, title, visible.
Run elevated not required for same-user windows; run elevated anyway for service pid."""
import ctypes
from ctypes import wintypes
from pathlib import Path

OUT = Path(r"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\recon-runs\20261212-153122\windows")
CHILD = OUT / "child_of_game.tsv"
ALL = OUT / "children_probe.tsv"
GAME_MAIN = 0x1A0912
PIDS = {11956: "game", 18156: "service", 11212: "launcher", 18068: "parent"}

user32 = ctypes.WinDLL("user32.dll", use_last_error=True)
HWND = ctypes.c_void_p
ENUMPROC = ctypes.WINFUNCTYPE(wintypes.BOOL, HWND, ctypes.c_void_p)
user32.EnumWindows.argtypes = [ENUMPROC, ctypes.c_void_p]
user32.EnumWindows.restype = wintypes.BOOL
user32.EnumChildWindows.argtypes = [HWND, ENUMPROC, ctypes.c_void_p]
user32.EnumChildWindows.restype = wintypes.BOOL
user32.GetWindowTextLengthW.argtypes = [HWND]
user32.GetWindowTextLengthW.restype = ctypes.c_int
user32.GetWindowTextW.argtypes = [HWND, ctypes.c_wchar_p, ctypes.c_int]
user32.GetWindowTextW.restype = ctypes.c_int
user32.GetClassNameW.argtypes = [HWND, ctypes.c_wchar_p, ctypes.c_int]
user32.GetClassNameW.restype = ctypes.c_int
user32.IsWindowVisible.argtypes = [HWND]
user32.IsWindowVisible.restype = wintypes.BOOL
user32.GetWindowThreadProcessId.argtypes = [HWND, ctypes.POINTER(wintypes.DWORD)]
user32.GetWindowThreadProcessId.restype = wintypes.DWORD

def text(h):
    n = user32.GetWindowTextLengthW(h)
    if n <= 0:
        return ""
    buf = ctypes.create_unicode_buffer(n + 1)
    user32.GetWindowTextW(h, buf, n + 1)
    return buf.value

def cls(h):
    buf = ctypes.create_unicode_buffer(256)
    user32.GetClassNameW(h, buf, 256)
    return buf.value

def pid_of(h):
    p = wintypes.DWORD(0)
    user32.GetWindowThreadProcessId(h, ctypes.byref(p))
    return p.value

def row(h):
    return f"0x{h:X}\t{pid_of(h)}\t{cls(h)}\t{text(h)}\t{bool(user32.IsWindowVisible(h))}"

children = []
def cb_child(h, l):
    children.append(row(h))
    return True

allrows = []
def cb_top(h, l):
    p = pid_of(h)
    if p in PIDS:
        allrows.append(f"{PIDS[p]}\t{row(h)}")
    return True

user32.EnumChildWindows(HWND(GAME_MAIN), ENUMPROC(cb_child), None)
user32.EnumWindows(ENUMPROC(cb_top), None)

CHILD.write_text("\n".join(children) + ("\n" if children else ""), encoding="utf-8")
ALL.write_text("\n".join(allrows) + ("\n" if allrows else ""), encoding="utf-8")
print(f"children of 0x{GAME_MAIN:X}: {len(children)}")
for r in children:
    print(r)
print(f"top windows of interest: {len(allrows)}")
for r in allrows:
    print(r)
