from pathlib import Path

# --- derive_diff_watcher.py: GetCurrentProcess() must be c_void_p(-1) ---
p = Path("C:/Users/1vvv1/Documents/.freebuff/exens-analysis/tools/derive_diff_watcher.py")
src = p.read_text(encoding="utf-8")
old = '        if not adv.OpenProcessToken(k32.GetCurrentProcess(), 0x0020 | 0x0008, ctypes.byref(tok)):'
new = '        if not adv.OpenProcessToken(ctypes.c_void_p(-1), 0x0020 | 0x0008, ctypes.byref(tok)):  # pseudo-handle: bare -1 int -> err=6'
assert old in src, "watcher anchor missing"
src = src.replace(old, new, 1)
p.write_text(src, encoding="utf-8")
print("watcher patched")

# --- dump_process.py: same fix in enable_debug_privilege ---
p2 = Path("C:/Users/1vvv1/Documents/.freebuff/exens-analysis/tools/dump_process.py")
src2 = p2.read_text(encoding="utf-8")
old2 = "    if not advapi.OpenProcessToken(k32.GetCurrentProcess(), 0x0020 | 0x0008, ctypes.byref(tok)):"
new2 = "    if not advapi.OpenProcessToken(ctypes.c_void_p(-1), 0x0020 | 0x0008, ctypes.byref(tok)):  # pseudo-handle needs c_void_p, bare -1 -> err=6"
assert old2 in src2, "dump anchor missing"
src2 = src2.replace(old2, new2, 1)
p2.write_text(src2, encoding="utf-8")
print("dump patched")
