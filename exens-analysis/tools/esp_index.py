"""Turn esp_functions.txt + esp_xrefs.txt into a readable feature index.

Output: esp_index.txt - one block per function that references strings,
with size, xref count and the most informative strings (long ones dropped).
"""
import re
import collections

BASE = "exens-analysis/ghidra_out/esp/"
MAXLEN = 140


def load():
    funcs = {}
    for line in open(BASE + "esp_functions.txt", encoding="utf-8", errors="replace"):
        if line.startswith("#"):
            continue
        p = line.rstrip("\n").split("\t")
        if len(p) != 4:
            continue
        funcs[p[0]] = (int(p[1]), int(p[2]), p[3])
    xrefs = []
    for line in open(BASE + "esp_xrefs.txt", encoding="utf-8", errors="replace"):
        if line.startswith("#"):
            continue
        p = line.rstrip("\n").split("\t")
        if len(p) != 4:
            continue
        xrefs.append(p)
    return funcs, xrefs


def good(s):
    if len(s) > MAXLEN or len(s) < 8:
        return False
    if s.count(" ") > len(s) / 3 and s.count("X") > 8:
        return False
    if re.search(r"^\W*$", s):
        return False
    return True


funcs, xrefs = load()
by = collections.defaultdict(list)
for frva, xrva, srva, s in xrefs:
    if good(s):
        by[frva].append((srva, s))

rows = sorted(by.items(), key=lambda kv: -len(kv[1]))
out = open(BASE + "esp_index.txt", "w", encoding="utf-8")
out.write("# functions with informative strings: %d of %d\n" % (len(rows), len(funcs)))
for frva, items in rows:
    size, cnt, name = funcs.get(frva, (0, 0, "?"))
    out.write("\n## %s  %s  size=%d strings=%d\n" % (frva, name, size, cnt))
    seen = set()
    n = 0
    for srva, s in items:
        if s in seen:
            continue
        seen.add(s)
        out.write("   %s  %s\n" % (srva, s))
        n += 1
        if n >= 14:
            break
out.close()

print("blocks:", len(rows))
print("\n== largest functions (bytes) ==")
big = sorted(funcs.items(), key=lambda kv: -kv[1][0])[:20]
for rva, (size, cnt, name) in big:
    print("  %s size=%-6d strings=%-3d %s" % (rva, size, cnt, name))
print("\n== most string-rich functions ==")
for frva, items in rows[:20]:
    print("  %s strings=%-3d %s" % (frva, len(items), items[0][1][:70]))
