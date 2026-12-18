# Ghidra post-script: decompile the functions that contain given RVAs.
#
# args: <outdir> <rva> [<rva> ...]   RVAs in hex, inside .text.
# For each RVA it takes the containing function (or the one starting there),
# writes <outdir>/FUN_<entry>.c and prints entry, size and status.
import os

from ghidra.app.decompiler import DecompInterface
from ghidra.util.task import ConsoleTaskMonitor

args = getScriptArgs()
outdir = args[0]
rvss = args[1:]

prog = currentProgram
base = prog.getImageBase().getOffset()
fm = prog.getFunctionManager()

if not os.path.isdir(outdir):
    os.makedirs(outdir)

dec = DecompInterface()
dec.openProgram(prog)
mon = ConsoleTaskMonitor()

done = {}
for rva in rvss:
    addr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(base + int(rva, 16))
    f = fm.getFunctionContaining(addr)
    if f is None:
        print("esp_decompile: %s -> no function" % rva)
        continue
    ep = f.getEntryPoint().getOffset() - base
    if ep in done:
        print("esp_decompile: %s -> same function %08x" % (rva, ep))
        continue
    res = dec.decompileFunction(f, 90, mon)
    if not res.decompileCompleted():
        print("esp_decompile: %08x -> decompile failed: %s" % (ep, res.getErrorMessage()))
        continue
    path = os.path.join(outdir, "FUN_%08x.c" % ep)
    fh = open(path, "w")
    fh.write("// %s  entry=%08x size=%d  (reached from rva %s)\n\n"
             % (f.getName(), ep, f.getBody().getNumAddresses(), rva))
    fh.write(res.getDecompiledFunction().getC())
    fh.close()
    done[ep] = 1
    print("esp_decompile: %08x size=%d -> %s" % (ep, f.getBody().getNumAddresses(), path))

print("esp_decompile: wrote %d files" % len(done))
