# Ghidra post-script v2: build functions at the exens anchors, then decompile.
# v1 ran autoanalysis on the whole 30 MB image; the "Non-Returning Functions"
# pass ate the 900 s budget before any real code existed. This pass works only
# around the anchors from offsets/signatures.json.
# Run: analyzeHeadless.bat <proj> exens -process image_pe.exe -noanalysis
#        -postScript ghidra_export2.py <outfile>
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


def va(hex_rva):
    return base.add(int(hex_rva, 16))


TARGETS = [
    ("0x38f360", "derivewrap_38f360"),
    ("0x399070", "inner_derive_399070"),
    ("0x3a48ce", "site48ce_before_call_rax"),
    ("0x3a48e1", "site48e1_after_call_rax"),
    ("0x3a4771", "site4771_before_3fba90_setup"),
    ("0x3a4789", "site4789_after_3fba90"),
    ("0x3a4681", "site4681_before_call_rbx"),
    ("0x3a4695", "site4695_after_call_rbx"),
    ("0x38f734", "site734_before_final_call"),
    ("0x3fba90", "evp_param_3fba90"),
    ("0x544fd0", "method_544fd0"),
]

MAX_DECOMP = 30000
dec = DecompInterface()
dec.openProgram(prog)
decompiled = {}


def ensure_disasm(a):
    if listing.getInstructionAt(a) is None:
        DisassembleCommand(a, None, True).applyTo(prog, monitor)


def ensure_function(entry, name):
    func = fm.getFunctionAt(entry)
    if func is None:
        func = fm.getFunctionContaining(entry)
    if func is None:
        cmd = CreateFunctionCmd(entry, True)
        if cmd.applyTo(prog, monitor):
            func = fm.getFunctionAt(entry)
    if func is not None and func.getName() == "FUN_%s" % entry:
        try:
            func.setName(name, SourceType.USER_DEFINED)
        except Exception:
            pass
    return func


def decompile(func):
    key = str(func.getEntryPoint())
    if key in decompiled:
        return decompiled[key]
    size_bits = func.getBody().getNumAddresses()
    if size_bits > 200000:
        text = "(skipped: body %d bytes - merged stub)" % size_bits
        decompiled[key] = text
        return text
    secs = 60 if size_bits < 20000 else 120
    res = dec.decompileFunction(func, secs, monitor)
    if not res.decompileCompleted():
        text = "(decompile failed: %s)" % res.getErrorMessage()
    else:
        text = res.getDecompiledFunction().getC()
        if len(text) > MAX_DECOMP:
            text = text[:MAX_DECOMP] + "\n... (%d chars cut)" % (len(text) - MAX_DECOMP)
    decompiled[key] = text
    return text


def disasm_window(a, before=24, after=48):
    start = a.subtract(before)
    stop = a.add(after)
    ins = listing.getInstructionAt(start)
    if ins is None:
        ins = listing.getInstructionAfter(start)
    while ins is not None and ins.getAddress().compareTo(stop) <= 0:
        mark = " <-- site" if (ins.getAddress().compareTo(a) <= 0 and
                               ins.getAddress().add(ins.getLength()).compareTo(a) > 0) else ""
        w("    %s  %-36s%s" % (ins.getAddress(), ins.toString(), mark))
        ins = ins.getNext()


w("image: %s" % prog.getExecutablePath())
w("image base: %s" % base)
w("")

# Step 1: disassemble each anchor +/- 64 bytes and build a function there.
site_funcs = {}
for hex_rva, name in TARGETS:
    a = va(hex_rva)
    ensure_disasm(a.subtract(64))
    ensure_disasm(a)
    func = ensure_function(a, name)
    site_funcs[hex_rva] = func

# Step 2: report.
seen_entries = set()
for hex_rva, name in TARGETS:
    a = va(hex_rva)
    func = site_funcs[hex_rva]
    w("")
    w("=" * 78)
    w("target %s  rva=%s  va=%s" % (name, hex_rva, a))
    if func is None:
        w("  function: none (create failed)")
    else:
        body = func.getBody()
        callers = []
        try:
            callers = sorted(set([c.getName() for c in func.getCallingFunctions(monitor)]))
        except Exception:
            pass
        w("  function: %s" % func.getName())
        w("  entry:    %s" % func.getEntryPoint())
        w("  body bytes: %d" % body.getNumAddresses())
        w("  signature: %s" % func.getSignature())
        w("  callers (%d): %s" % (len(callers), ", ".join(callers) if callers else "none"))
        refs = []
        it = getReferencesTo(a)
        for r in it:
            src = r.getFromAddress()
            holder = fm.getFunctionContaining(src)
            refs.append((str(src), holder.getName() if holder else "-", str(r.getReferenceType())))
        if refs:
            w("  xrefs to site (%d): %s" % (len(refs), "; ".join("%s (%s %s)" % t for t in refs)))
        else:
            w("  xrefs to site: none")
    w("  -- disassembly --")
    disasm_window(a)
    if func is not None:
        entry = str(func.getEntryPoint())
        if entry not in seen_entries:
            seen_entries.add(entry)
            w("  -- decompiled: %s --" % func.getName())
            w(decompile(func))

text = "\n".join(lines)
println("ghidra_export2: %d lines, %d functions decompiled" % (len(lines), len(decompiled)))
if out_path:
    fh = open(out_path, "w")
    try:
        fh.write(text)
        fh.write("\n")
    finally:
        fh.close()
    println("ghidra_export2: wrote %s" % os.path.abspath(out_path))
