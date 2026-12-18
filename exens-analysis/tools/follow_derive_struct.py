#!/usr/bin/env python3
"""Follow pointers from the struct at 0x516100 (slot *r8 from inner_leave)
in ExensService PID 6292 to the real derived-bytes buffer.

Reads struct qwords at offsets 0..0xc8, then for each pointer field
reads targets, follows +0x18/+0x20/+0x28/+0x30 chains, and prints
hex + printable for candidate byte buffers with exact lengths.
Also re-reads the nonce/key buffers seen in inner logs:
  rcx ctx 0x3865600 fields qb8/qc8, rax ctx 0x37bb7e0.
Output: follow_derive.txt next to this script. Fail closed."""
import ctypes, ctypes.wintypes as wt, sys, os, struct

PID = 6292
ROOT = os.path.dirname(os.path.abspath(__file__))
k32 = ctypes.WinDLL("kernel32", use_last_error=True)
adv = ctypes.WinDLL("advapi32", use_last_error=True)

class LUID(ctypes.Structure):
    _fields_ = [("Lo", wt.DWORD), ("Hi", wt.LONG)]
class TOKEN_PRIVILEGES(ctypes.Structure):
    _fields_ = [("Count", wt.DWORD), ("Luid", LUID), ("Attr", wt.DWORD)]

def enable_debug():
    tok = wt.HANDLE()
    if not adv.OpenProcessToken(ctypes.c_void_p(-1), 0x0020 | 0x0008, ctypes.byref(tok)):
        return False, ctypes.get_last_error()
    luid = LUID()
    if not adv.LookupPrivilegeValueW(None, "SeDebugPrivilege", ctypes.byref(luid)):
        return False, ctypes.get_last_error()
    tp = TOKEN_PRIVILEGES(1, luid, 2)
    ok = adv.AdjustTokenPrivileges(tok, False, ctypes.byref(tp), 0, None, None)
    err = ctypes.get_last_error()
    k32.CloseHandle(tok)
    return bool(ok and err == 0), err

class MBI(ctypes.Structure):
    _fields_ = [("Base", ctypes.c_void_p), ("AllocBase", ctypes.c_void_p),
                ("AllocProtect", wt.DWORD), ("RegionSize", ctypes.c_size_t),
                ("State", wt.DWORD), ("Protect", wt.DWORD), ("Type", wt.DWORD)]

k32.OpenProcess.restype = wt.HANDLE
k32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
k32.ReadProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
k32.VirtualQueryEx.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.POINTER(MBI), ctypes.c_size_t]

def rpm(h, addr, size):
    if size <= 0: return b""
    buf = ctypes.create_string_buffer(size)
    n = ctypes.c_size_t(0)
    if not k32.ReadProcessMemory(h, ctypes.c_void_p(addr), buf, size, ctypes.byref(n)):
        return None
    return buf.raw[:n.value]

def qwords(data):
    out = []
    for i in range(0, len(data) - 7, 8):
        out.append(struct.unpack_from("<Q", data, i)[0])
    return out

def hexdump(data, base):
    lines = []
    for i in range(0, len(data), 16):
        ch = data[i:i+16]
        hx = " ".join(f"{b:02x}" for b in ch)
        tx = "".join(chr(b) if 32 <= b < 127 else "." for b in ch)
        lines.append(f"{base+i:08x}  {hx:<48}  {tx}")
    return "\n".join(lines)

def plausible_heap(p):
    return 0x10000 <= p < 0x80000000 or 0x7ff000000000 <= p < 0x800000000000

def main():
    ok, err = enable_debug()
    lines = [f"pid={PID} debug_privilege={ok} err={err if not ok else 0}"]
    h = k32.OpenProcess(0x0010 | 0x0400, False, PID)
    if not h:
        lines.append(f"OpenProcess FAIL err={ctypes.get_last_error()}")
        open(os.path.join(ROOT, "follow_derive.txt"), "w", encoding="utf-8").write("\n".join(lines)+"\n")
        print("\n".join(lines)); return 1

    # root struct from inner_leave slot
    ROOT_ADDR = 0x516100
    root = rpm(h, ROOT_ADDR, 512)
    if root is None:
        lines.append(f"root 0x{ROOT_ADDR:x} READ_FAIL err={ctypes.get_last_error()}")
        open(os.path.join(ROOT, "follow_derive.txt"), "w", encoding="utf-8").write("\n".join(lines)+"\n")
        print("\n".join(lines)); return 1
    lines.append(f"root 0x{ROOT_ADDR:x} len={len(root)}")
    lines.append(hexdump(root, ROOT_ADDR))
    rq = qwords(root)
    for i, v in enumerate(rq):
        lines.append(f"root+0x{i*8:x} = 0x{v:x}" + ("  (heap/image ptr)" if plausible_heap(v) else ""))

    # follow every plausible pointer in root; two hops
    seen = set()
    follow_queue = []
    for i, v in enumerate(rq):
        if plausible_heap(v) and v != ROOT_ADDR:
            follow_queue.append((f"root+0x{i*8:x}", v, 1))
    depth_data = {}
    while follow_queue:
        label, addr, depth = follow_queue.pop(0)
        if addr in seen or depth > 2:
            continue
        seen.add(addr)
        data = rpm(h, addr, 512)
        if data is None:
            lines.append(f"{label} -> 0x{addr:x} READ_FAIL err={ctypes.get_last_error()}")
            continue
        lines.append(f"\n{label} -> 0x{addr:x} depth={depth} len={len(data)}")
        lines.append(hexdump(data, addr))
        ws = qwords(data)
        for i, v in enumerate(ws):
            tag = ""
            if plausible_heap(v) and v != addr:
                tag = " ptr"
                if depth < 2 and v not in seen:
                    follow_queue.append((f"0x{addr:x}+0x{i*8:x}", v, depth+1))
            lines.append(f"  0x{addr:x}+0x{i*8:x} = 0x{v:x}{tag}")
        depth_data[addr] = data

    # candidate byte buffers: targets of root/q18 etc. Print any region
    # reached at depth<=2 whose first 256B contains a run of 16+ nonzero
    # non-pointer bytes or printable strings. Exact length = run until
    # 16 zero bytes or 512.
    lines.append("\n=== candidate byte buffers ===")
    for addr, data in sorted(depth_data.items()):
        # find longest nonzero run (allow single zero gaps <=7)
        best = (0, 0)
        i = 0
        while i < len(data):
            if data[i] == 0:
                i += 1; continue
            j = i
            zeros = 0
            while j < len(data):
                if data[j] == 0:
                    zeros += 1
                    if zeros > 7: break
                else:
                    zeros = 0
                j += 1
            end = j - zeros
            if end - i > best[1] - best[0]:
                best = (i, end)
            i = j
        s, e = best
        chunk = data[s:e]
        printable = sum(1 for b in chunk if 32 <= b < 127)
        lines.append(f"buf 0x{addr:x} longest_nonzero_run off=0x{s:x}..0x{e:x} len={e-s} printable={printable}/{len(chunk)}")
        if e - s >= 16:
            lines.append(hexdump(chunk[:256], addr + s))

    # rax ctx from inner_leave n=2 and rcx ctx fields
    for a, nm in [(0x37bb7e0, "rax_ctx_n2"), (0x37bb690, "rax_ctx_n1"), (0x3865600, "rcx_ctx_n2"), (0x3865060, "rcx_ctx_n1")]:
        d = rpm(h, a, 512)
        if d is None:
            lines.append(f"{nm} 0x{a:x} READ_FAIL")
            continue
        lines.append(f"\n{nm} 0x{a:x} len={len(d)}")
        lines.append(hexdump(d, a))
        for i, v in enumerate(qwords(d)):
            lines.append(f"  +0x{i*8:x} = 0x{v:x}")

    k32.CloseHandle(h)
    open(os.path.join(ROOT, "follow_derive.txt"), "w", encoding="utf-8").write("\n".join(lines)+"\n")
    print("\n".join(lines)[:12000])
    return 0

if __name__ == "__main__":
    sys.exit(main())
