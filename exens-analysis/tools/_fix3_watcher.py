from pathlib import Path
p = Path("C:/Users/1vvv1/Documents/.freebuff/exens-analysis/tools/derive_diff_watcher.py")
src = p.read_text(encoding="utf-8")

# 1) Log each allowed attempt once. Failed pids retry every 15s, not every 0.25s.
old = """    sessions = {}
    t0 = time.time()
    log("debug_privilege=%s" % _enable_debug_privilege())
    while time.time() - t0 < DURATION:
        pids = _find_service_pids()
        seen = set(pids)
        for pid in pids:
            if pid in sessions:
                continue
"""
new = """    sessions = {}
    retry_at = {}
    t0 = time.time()
    log("debug_privilege=%s" % _enable_debug_privilege())
    while time.time() - t0 < DURATION:
        pids = _find_service_pids()
        seen = set(pids)
        for pid in pids:
            if pid in sessions:
                continue
            if time.time() < retry_at.get(pid, 0):
                continue
"""
assert old in src
src = src.replace(old, new, 1)

old2 = """            except Exception as e:
                log("[%s] attach pid %d failed: %r" % (time.strftime("%H:%M:%S"), pid, e))
"""
new2 = """            except Exception as e:
                retry_at[pid] = time.time() + 15
                log("[%s] attach pid %d failed: %r" % (time.strftime("%H:%M:%S"), pid, e))
"""
assert old2 in src
src = src.replace(old2, new2, 1)

# 2) Detach cleanup only for pids truly gone for >30s, and only once.
old3 = """        for pid in list(sessions):
            if pid not in seen:
                try:
                    s, sc = sessions.pop(pid)
                    sc.unload(); s.detach()
                    log("[%s] detached dead pid %d" % (time.strftime("%H:%M:%S"), pid))
                except Exception:
                    sessions.pop(pid, None)
"""
new3 = """        for pid in list(sessions):
            if pid not in seen:
                try:
                    key = ("gone", pid)
                    if key not in retry_at:
                        retry_at[key] = time.time()
                        continue
                    if time.time() - retry_at[key] < 30:
                        continue
                    s, sc = sessions.pop(pid)
                    sc.unload(); s.detach()
                    log("[%s] detached dead pid %d" % (time.strftime("%H:%M:%S"), pid))
                except Exception:
                    sessions.pop(pid, None)
"""
assert old3 in src
src = src.replace(old3, new3, 1)
p.write_text(src, encoding="utf-8")
print("patched3")
