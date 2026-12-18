# Ghidra post-script v4 (clean): recover callers of 0x399070 and 0x544fd0.
# History: full auto-analysis (v1) died in "Non-Returning Functions -
# Discovered" (874 s / 900 s). Direct analyzer.added() calls fail in 10.1
# headless (NPE in FunctionStartAnalyzer). Scheduled startAnalysis() with
# -noanalysis is a no-op in 0 s. So this pass builds the caller functions
# manually and boundedly, one CreateFunctionCmd per distinct entry, no
# retry loop:
#   site 0x3a45e3 -> entry 0x3a4584 (first insn after ret at 0x3a4583)
#   sites 0x4067dc, 0x406ae0 -> entry 0x4066d0 (push rbp/push rsi/push rdi;
#     capstone over image.bin: no ret between entry and either site)
# Run against a fresh import (v2 anchors first, project proj2):
#   analyzeHeadless.bat <proj> exens -process image_pe.exe -noanalysis
#        -postScript ghidra_callers.py <outfile>
import os, time

from ghidra.app.decompiler import DecompInterface
from ghidra.util.task import ConsoleTaskMonitor
from ghidra.app.cmd.disassemble import DisassembleCommand
from ghidra.app.cmd.function import CreateFunctionCmd
from ghidra.program.model.symbol import SourceType
from ghidra.program.model.address import AddressSet

prog = currentProgram
base = prog.getImageBase()
fm = prog.getFunctionManager()
listing = prog.getListing()
monitor = ConsoleTaskMonitor()

args = getScriptArgs()
out_path = args[0] if args else None

lines = []


def w(text=""):
    lines.append(text)


def va(hex_rva):
    return base.add(int(hex_rva, 16))


CALL_SITES = ["0x3a45e3", "0x4067dc", "0x406ae0"]
ENTRIES = {"0x3a45e3": "0x3a4584", "0x4067dc": "0x4066d0", "0x406ae0": "0x4066d0"}
INNER_RVA = "0x399070"
SUMMARY_RVA = "0x544fd0"
MAX_DECOMP = 30000

t0 = time.time()


def elapsed():
    return int(time.time() - t0)


def ensure_disasm(a):
    if listing.getInstructionAt(a) is None:
        DisassembleCommand(a, None, True).applyTo(prog, monitor)


def save_partial(tag):
    if out_path:
        try:
            fh = open(out_path, "w")
            try:
                fh.write("\n".join(lines))
                fh.write("\n")
            finally:
                fh.close()
            println("ghidra_callers: partial (%s) %ds lines=%d" % (tag, elapsed(), len(lines)))
        except Exception as e:
            println("ghidra_callers: save failed: %r" % e)


w("image: %s base=%s" % (prog.getExecutablePath(), base))
w("call sites to %s: %s ; summary target %s" % (INNER_RVA, ", ".join(CALL_SITES), SUMMARY_RVA))
w("clean manual build: one CreateFunctionCmd per distinct entry, no Non-Returning, no retry loop")
w("functions at start: %d" % fm.getFunctionCount())

dec = DecompInterface()
dec.openProgram(prog)
decompiled = {}


def decompile(func):
    key = str(func.getEntryPoint())
    if key in decompiled:
        return decompiled[key]
    size = func.getBody().getNumAddresses()
    if size > 200000:
        text = "(skipped: merged body %d bytes)" % size
    else:
        res = dec.decompileFunction(func, 60 if size < 20000 else 120, monitor)
        if not res.decompileCompleted():
            text = "(decompile failed: %s)" % res.getErrorMessage()
        else:
            text = res.getDecompiledFunction().getC()
            if len(text) > MAX_DECOMP:
                text = text[:MAX_DECOMP] + "\n... (%d chars cut)" % (len(text) - MAX_DECOMP)
    decompiled[key] = text
    return text


def build_caller(rva, label):
    site = va(rva)
    entry = va(ENTRIES[rva])
    w("")
    w("=" * 78)
    w("%s call site rva=%s va=%s at %ds" % (label, rva, site, elapsed()))
    ensure_disasm(entry)
    ensure_disasm(site)
    ins = listing.getInstructionAt(site) or listing.getInstructionContaining(site)
    w("  instruction: %s" % (ins.toString() if ins else "not disassembled"))
    if ins is not None:
        w("  bytes: %s" % " ".join("%02x" % b for b in ins.getBytes()))
    holder = fm.getFunctionContaining(site)
    if holder is not None and holder.getBody().contains(site) and holder.getBody().getNumAddresses() > 1:
        w("  containing function (existing): %s entry=%s body=%d" % (holder.getName(), holder.getEntryPoint(), holder.getBody().getNumAddresses()))
        w("  -- decompiled caller --")
        w(decompile(holder))
        return holder
    w("  entry: %s rva=%s" % (entry, ENTRIES[rva]))
    func = fm.getFunctionAt(entry)
    if func is None:
        ok = CreateFunctionCmd(entry, True).applyTo(prog, monitor)
        w("  CreateFunctionCmd(%s) -> %s" % (entry, ok))
        func = fm.getFunctionAt(entry)
    else:
        w("  function already at entry: %s" % func.getName())
    if func is None:
        w("  function: none (create failed)")
        return None
    if not func.getBody().contains(site):
        w("  WARNING: body does not contain site; not retrying")
    if func.getName() == "FUN_%s" % func.getEntryPoint():
        try:
            func.setName(label + "_" + rva.replace("0x", ""), SourceType.USER_DEFINED)
        except Exception:
            pass
    w("  function: %s entry=%s body=%d" % (func.getName(), func.getEntryPoint(), func.getBody().getNumAddresses()))
    w("  -- decompiled caller --")
    w(decompile(func))
    return func


holders = []
for rva in CALL_SITES:
    h = build_caller(rva, "caller_of_399070")
    if h is not None and str(h.getEntryPoint()) not in [str(x.getEntryPoint()) for x in holders]:
        holders.append(h)
    save_partial("after-" + rva)

func_inner = fm.getFunctionAt(va(INNER_RVA)) or fm.getFunctionContaining(va(INNER_RVA))
func_summary = fm.getFunctionAt(va(SUMMARY_RVA)) or fm.getFunctionContaining(va(SUMMARY_RVA))


def report_refs(func, label):
    w("")
    w("=" * 78)
    w("%s target function %s entry=%s body=%d at %ds" % (label, func.getName(), func.getEntryPoint(),
                                                         func.getBody().getNumAddresses(), elapsed()))
    refs = []
    for r in getReferencesTo(func.getEntryPoint()):
        src = r.getFromAddress()
        h = fm.getFunctionContaining(src)
        refs.append((str(src), h.getName() if h else "-", str(h.getEntryPoint()) if h else "-", str(r.getReferenceType())))
    w("  xrefs to entry (%d):" % len(refs))
    for t in refs:
        w("    %s (%s entry=%s %s)" % t)
    return refs


if func_inner is not None:
    report_refs(func_inner, "inner " + INNER_RVA)
if func_summary is not None:
    refs = report_refs(func_summary, "summary " + SUMMARY_RVA)
    seen = set()
    for src_s, name_s, entry_s, _t in refs:
        if name_s == "-" or entry_s in seen:
            continue
        seen.add(entry_s)
        h = fm.getFunctionContaining(getAddressFactory().getAddress(src_s))
        if h is not None:
            w("  -- decompiled caller %s (entry %s, via %s) --" % (h.getName(), h.getEntryPoint(), src_s))
            w(decompile(h))

w("")
w("elapsed total: %ds ; functions=%d ; callers built=%d ; decompiled=%d" % (elapsed(), fm.getFunctionCount(), len(holders), len(decompiled)))
save_partial("final")
println("ghidra_callers: %d lines, %ds" % (len(lines), elapsed()))
