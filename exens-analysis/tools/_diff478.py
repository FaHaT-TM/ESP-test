import ast

path = "exens-analysis/tools/inner_derive_watcher.log"
rows = []
for line in open(path, encoding="utf-8", errors="ignore"):
    line = line.strip()
    if "{" not in line:
        continue
    try:
        d = ast.literal_eval(line[line.index("{"):])
    except Exception:
        continue
    if isinstance(d, dict) and "t" in d:
        rows.append(d)

def H(m):
    if isinstance(m, dict) and m.get("hex"):
        try: return bytes.fromhex(m["hex"])
        except Exception: return b""
    return b""

def ranges(a, b):
    n = max(len(a), len(b))
    a = a.ljust(n, b"\0"); b = b.ljust(n, b"\0")
    out = []; s = None
    for i in range(n):
        if a[i] != b[i]:
            if s is None: s = i
        else:
            if s is not None: out.append((s, i)); s = None
    if s is not None: out.append((s, n))
    return out

def get(t):
    return [r for r in rows if r.get("t") == t]

e48 = get("site48ce_enter"); a48 = get("site48e1_after")
e47 = get("site4771_enter"); a47 = get("site4789_after")
print("counts 48ce=%d 48e1=%d 4771=%d 4789=%d" % (len(e48), len(a48), len(e47), len(a47)))

if e48 and a48:
    e, a = e48[0], a48[0]
    print("48 saved=", a.get("saved"))
    print("48 after eax/rax=", a.get("eax"), a.get("rax"))
    for ek, ak, label in (("rcx_mem","rcx_mem","rcx"),("rdx_mem","rdx_mem","rdx"),
                          ("r8_mem","r8_mem","r8"),("r9_mem","r9_mem","r9"),
                          ("r15_mem","r15_mem","r15"),("s40_mem","s40_mem","s40"),
                          ("s58_mem","s58_mem","s58"),("s38_mem","s38_mem","s38")):
        eb, ab = H(e.get(ek)), H(a.get(ak))
        if eb or ab:
            print(" %s enter_len=%d after_len=%d changed=%s" % (label, len(eb), len(ab), ranges(eb, ab)))
            for s, t in ranges(eb, ab):
                print("   +%#x..%+#x after=%s" % (s, t, ab[s:t].hex()))
    print("48 r8_tgt=", a.get("r8_tgt"), "r8_u64=", a.get("r8_u64"), e.get("rsp40"), e.get("rsp58"), e.get("rsp38"), e.get("rdi30"))

if e47 and a47:
    e, a = e47[0], a47[0]
    print("47 saved=", a.get("saved"), "rax=", a.get("rax"))
    for ek, ak, label in (("buf61_before","buf61_mem","buf61"),("s40_mem","s40_mem","s40")):
        eb, ab = H(e.get(ek)), H(a.get(ak))
        print(" %s len=%d/%d changed=%s" % (label, len(eb), len(ab), ranges(eb, ab)))
        for s, t in ranges(eb, ab):
            print("   +%#x..%+#x after=%s" % (s, t, ab[s:t].hex()))
    print("47 s40=", e.get("rsp40"), "buf61=", e.get("buf_m61"))
