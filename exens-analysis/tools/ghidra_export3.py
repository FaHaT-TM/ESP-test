# Ghidra post-script v3: decompile the body at RVA 0x38f366 as its own function.
# 0x38f360 is a 5-byte jmp thunk to outside the image; the real body starts at
# 0x38f366 (nop at 0x38f365). v2 made a function at 0x38f360 and got halt_baddata.
# This pass creates the function at 0x38f366 and reports the call to 0x399070.
# Run: analyzeHeadless.bat <proj> exens -process image_pe.exe -noanalysis
#        -postScript ghidra_export3.py <outfile>
import os

from ghidra.app.decompiler import DecompInterface
from ghidra.util.task import ConsoleTaskMonitor
from ghidra.app.cmd.disassemble import DisassembleCommand
from ghidra.app.cmd.function import CreateFunctionCmd
from ghidra.program.model.symbol import SourceType

prog = currentProgram
base = prog.getImageBase()
fm = prog.getFunctionManager()
listing = prog.getListing()
monitor = ConsoleTaskMonitor()

out_path = None
args = getScriptArgs()
if args:
    out_path = args[0]

lines = []


def w(text=""):
    lines.append(text)


ENTRY_RVA = "0x38f366"
INNER_RVA = "0x399070"
FUNC_NAME = "derive_body_38f366"
entry = base.add(int(ENTRY_RVA, 16))
inner = base.add(int(INNER_RVA, 16))


def ensure_disasm(a):
    if listing.getInstructionAt(a) is None:
        DisassembleCommand(a, None, True).applyTo(prog, monitor)


ensure_disasm(entry)
func = fm.getFunctionAt(entry)
if func is None:
    holder = fm.getFunctionContaining(entry)
    if holder is not None and holder.getEntryPoint().compareTo(entry) != 0:
        w("note: entry contained in %s (entry %s), creating separate function" % (holder.getName(), holder.getEntryPoint()))
        func = None
if func is None:
    cmd = CreateFunctionCmd(entry, True)
    ok = cmd.applyTo(prog, monitor)
    w("CreateFunctionCmd(%s, True) applied: %s" % (entry, ok))
    func = fm.getFunctionAt(entry)
if func is not None and func.getName() == "FUN_%s" % entry:
    try:
        func.setName(FUNC_NAME, SourceType.USER_DEFINED)
    except Exception:
        pass

w("")
w("=" * 78)
w("APPEND 2026-12-13: separate function at body entry %s" % ENTRY_RVA)
w("target %s  rva=%s  va=%s" % (FUNC_NAME, ENTRY_RVA, entry))
if func is None:
    w("  function: none (create failed)")
else:
    body = func.getBody()
    w("  function: %s" % func.getName())
    w("  entry:    %s"% func.getEntryPoint())
    w("  body bytes: %d" % body.getNumAddresses())
    w("  body range: %s - %s" % (body.getMinAddress(), body.getMaxAddress()))
    w("  signature: %s" % func.getSignature())
    refs = []
    for r in getReferencesTo(entry):
        holder = fm.getFunctionContaining(r.getFromAddress())
        refs.append((str(r.getFromAddress()), holder.getName() if holder else "-", str(r.getReferenceType())))
    w("  xrefs to entry (%d): %s" % (len(refs), "; ".join("%s (%s %s)" % t for t in refs) if refs else "none"))
    ins0 = listing.getInstructionAt(entry)
    if ins0 is not None:
        w("  first bytes: %s" % " ".join("%02x" % b for b in ins0.getBytes()))
    w("  -- calls inside body --")
    found = 0
    it = listing.getInstructions(body, True)
    while it.hasNext():
        ins = it.next()
        for tgt in ins.getFlows():
            if tgt.compareTo(inner) == 0:
                found += 1
                w("    %s  call to %s (rva=%s): %s" % (ins.getAddress(), inner, INNER_RVA, ins.toString()))
                w("      bytes: %s" % " ".join("%02x" % b for b in ins.getBytes()))
    if found == 0:
        w("    (no direct flow to %s inside body)" % inner)
    w("  -- disassembly (full body) --")
    it = listing.getInstructions(body, True)
    while it.hasNext():
        ins = it.next()
        mark = " <-- call %s" % INNER_RVA if ins.getAddress().compareTo(entry.add(0x2e3)) == 0 else ""
        w("    %s  %s%s" % (ins.getAddress(), ins.toString(), mark))
    w("  -- decompiled: %s --" % func.getName())
    dec = DecompInterface()
    dec.openProgram(prog)
    res = dec.decompileFunction(func, 120, monitor)
    if not res.decompileCompleted():
        w("(decompile failed: %s)" % res.getErrorMessage())
    else:
        w(res.getDecompiledFunction().getC())

text = "\n".join(lines)
println("ghidra_export3: %d lines" % len(lines))
if out_path:
    fh = open(out_path, "w")
    try:
        fh.write(text)
        fh.write("\n")
    finally:
        fh.close()
    println("ghidra_export3: wrote %s" % os.path.abspath(out_path))
