# Ghidra post-script: index the ESP DLL.
#
# Writes two files into the directory given as arg0:
#   esp_functions.txt  - every function: entry RVA, size, name, string count
#   esp_xrefs.txt      - string -> referencing function, one line per xref;
#                        long strings first so feature code sorts to the top
#
# Run:
#   analyzeHeadless.bat <proj> esp -process StalcraftESP9.dll -noanalysis \
#       -scriptPath exens-analysis/tools -postScript esp_export.py <outdir>
import os

from ghidra.program.model.data import StringDataType

prog = currentProgram
base = prog.getImageBase()
fm = prog.getFunctionManager()
listing = prog.getListing()
refmgr = prog.getReferenceManager()

outdir = getScriptArgs()[0] if getScriptArgs() else "."
if not os.path.isdir(outdir):
    os.makedirs(outdir)

IMAGE_BASE = base.getOffset()


def rva(a):
    return a.getOffset() - IMAGE_BASE


# ---- collect string data items and their code xrefs
strings = []
it = listing.getDefinedData(True)
guard = 0
while it.hasNext() and guard < 400000:
    guard += 1
    d = it.next()
    dt = d.getDataType()
    if not isinstance(dt, StringDataType):
        continue
    try:
        val = d.getValue()
    except Exception:
        continue
    if val is None:
        continue
    s = str(val)
    if len(s) < 4:
        continue
    strings.append((d.getAddress(), s))

by_func = {}
rows = []
for addr, s in strings:
    refs = refmgr.getReferencesTo(addr)
    n = 0
    for r in refs:
        fa = r.getFromAddress()
        f = fm.getFunctionContaining(fa)
        if f is None:
            continue
        n += 1
        rows.append((rva(f.getEntryPoint()), rva(fa), rva(addr), s))
    if n:
        f0 = None
        for r in refs:
            f0 = fm.getFunctionContaining(r.getFromAddress())
            if f0 is not None:
                break
        if f0 is not None:
            key = f0.getEntryPoint()
            by_func[key] = by_func.get(key, 0) + n

with open(os.path.join(outdir, "esp_xrefs.txt"), "w") as fh:
    fh.write("# func_rva\txref_rva\tstring_rva\tstring\n")
    rows.sort(key=lambda t: (-len(t[3]), t[0]))
    for t in rows:
        fh.write("%08x\t%08x\t%08x\t%s\n" % (t[0], t[1], t[2], t[3].replace("\n", "\\n").replace("\t", " ")))

funcs = []
for f in fm.getFunctions(True):
    ep = f.getEntryPoint()
    funcs.append((rva(ep), f.getBody().getNumAddresses(), f.getName(), by_func.get(ep, 0)))

funcs.sort()
with open(os.path.join(outdir, "esp_functions.txt"), "w") as fh:
    fh.write("# functions=%d strings=%d xrefs=%d\n" % (len(funcs), len(strings), len(rows)))
    fh.write("# rva\tsize\tstrings\tname\n")
    for r, sz, nm, sc in funcs:
        fh.write("%08x\t%d\t%d\t%s\n" % (r, sz, sc, nm))

print("esp_export: functions=%d strings=%d xrefs=%d -> %s" % (len(funcs), len(strings), len(rows), outdir))
