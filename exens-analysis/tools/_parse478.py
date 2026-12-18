import ast, json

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
    if isinstance(d, dict) and d.get("t") in (
        "site48ce_enter", "site48e1_after", "site4771_enter", "site4789_after",
        "inner_enter", "inner_leave"):
        rows.append(d)

print("events:", [(r["t"], r.get("n")) for r in rows])

def hexof(m):
    return m.get("hex") if isinstance(m, dict) else None

def short(h):
    return h[:128] if h else h

for r in rows:
    print("----", r["t"], "n=", r.get("n"))
    if r["t"] == "site4789_after":
        print(" eax=", r.get("eax"), "rax=", r.get("rax"))
        print(" buf61_mem=", short(hexof(r.get("buf61_mem"))))
        print(" saved=", r.get("saved"))
    if r["t"] in ("site48ce_enter", "site48e1_after"):
        for k in ("rcx", "rdx", "r8", "r9", "r15", "rax_fn", "eax", "rsp40", "rsp58", "rsp38", "rdi30"):
            if k in r: print(" ", k, "=", r[k])
        for k in ("rcx_mem", "rdx_mem", "r8_mem", "r9_mem", "r15_mem", "s40_mem", "s58_mem", "s38_mem", "r8_tgt", "r8_u64"):
            if k in r: print(" ", k, "=", short(hexof(r[k])) if isinstance(r[k], dict) else r[k])
        if "saved" in r: print("  saved=", r["saved"])
        if "rcx_fields" in r: print("  rcx_fields=", r["rcx_fields"])
        if "rdi_fields" in r: print("  rdi_fields=", r["rdi_fields"])

# chains: pair 48ce n with 48e1 same n; 4771 n with 4789
for name, enter, after in (("48", "site48ce_enter", "site48e1_after"),
                           ("47", "site4771_enter", "site4789_after")):
    e = {r["n"]: r for r in rows if r["t"] == enter}
    a = {r["n"]: r for r in rows if r["t"] == after}
    print("chain", name, "enter n=", sorted(e), "after n=", sorted(a))
    if name == "47":
        for n in sorted(set(e) & set(a)):
            pre = hexof(e[n].get("buf61_before")) or ""
            post = hexof(a[n].get("buf61_mem")) or ""
            changed = [i for i in range(min(len(pre), len(post)) // 2)
                       if pre[2*i:2*i+2] != post[2*i:2*i+2]]
            print("  4771 n=%s buf61=%s changed_bytes=%d first=%s last=%s" %
                  (n, e[n].get("buf_m61"), len(changed),
                   changed[0] if changed else None, changed[-1] if changed else None))
            print("  post32=", post[:64], "post_at_first=", post[changed[0]*2:changed[0]*2+64] if changed else "")
