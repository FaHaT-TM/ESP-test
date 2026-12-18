# Ghidra post-script: decompile anchored sites of the exens_service image.
# Run: analyzeHeadless.bat <proj> <name> -import image_pe.exe -postScript ghidra_export.py <outfile>
# Image base 0x7ff6cd4b0000, so VA = imageBase + RVA and RVA == file offset in image.bin.
import os

from ghidra.app.decompiler import DecompInterface
from ghidra.util.task import ConsoleTaskMonitor

prog = currentProgram
base = prog.getImageBase()
fm = prog.getFunctionManager()
monitor = ConsoleTaskMonitor()
dec = DecompInterface()
dec.openProgram(prog)

out_path = None
args = getScriptArgs()
if args:
    out_path = args[0]

lines = []


def w(text=""):
    lines.append(text)


def addr(rva):
    return base.add(rva)


def va(hex_rva):
    return addr(int(hex_rva, 16))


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

PATTERNS = [
    b"exens_service",
    b"PacketBC",
    b"\\Driver\\",
    b"\\Device\\NamedPipe",
]

# Decompile timeout scales with size; VMProtect stubs jump far outside image.
MAX_DECOMP = 40000
decomposed = {}


def decompile(func):
    key = str(func.getEntryPoint())
    if key in decomposed:
        return decomposed[key]
    size_bits = func.getBody().getNumAddresses()
    if size_bits > 200000:  # bogus giant body: huge stub, skip decode
        text = "(skipped: function body %d bytes - likely merged stub)" % size_bits
        decomposed[key] = text
        return text
    secs = 60 if size_bits < 20000 else 120
    res = dec.decompileFunction(func, secs, monitor)
    if not res.decompileCompleted():
        text = "(decompile failed: %s)" % res.getErrorMessage()
    else:
        text = res.getDecompiledFunction().getC()
        if len(text) > MAX_DECOMP:
            text = text[:MAX_DECOMP] + "\n... (%d chars cut)" % (len(text) - MAX_DECOMP)
    decomposed[key] = text
    return text


def describe_function(func):
    if func is None:
        w("  function: none (code not located)")
        return
    body = func.getBody()
    callers = sorted(set([c.getName() for c in func.getCallingFunctions(monitor)]))
    w("  function: %s" % func.getName())
    w("  entry:    %s" % func.getEntryPoint())
    w("  body:     %d addresses" % body.getNumAddresses())
    w("  signature: %s" % func.getSignature())
    w("  callers (%d): %s" % (len(callers), ", ".join(callers) if callers else "none"))


def describe_refs(a):
    refs = []
    it = getReferencesTo(a)
    for r in it:
        src = r.getFromAddress()
        holder = fm.getFunctionContaining(src)
        refs.append((str(src), holder.getName() if holder else "-", str(r.getReferenceType())))
    if not refs:
        w("  xrefs to site: none")
    else:
        w("  xrefs to site (%d):" % len(refs))
        for src, holder, kind in refs:
            w("    %s  in %s  %s" % (src, holder, kind))


def disasm_window(a, before=24, after=48):
    listing = prog.getListing()
    start = a.subtract(before)
    stop = a.add(after)
    ins = listing.getInstructionAt(start)
    if ins is None:
        ins = listing.getInstructionAfter(start)
    while ins is not None and ins.getAddress().compareTo(stop) <= 0:
        mark = "<-- site" if (ins.getAddress().compareTo(a) <= 0 and
                             ins.getAddress().add(ins.getLength()).compareTo(a) > 0) else ""
        w("    %s  %-32s %s" % (ins.getAddress(), ins.toString(), mark))
        ins = ins.getNext()


def find_bytes(pattern, limit=64):
    mem = prog.getMemory()
    hits = []
    cur = prog.getMinAddress()
    end = prog.getMaxAddress()
    while len(hits) < limit:
        hit = mem.findBytes(cur, end, pattern, None, True, monitor)
        if hit is None:
            break
        hits.append(hit)
        cur = hit.add(1)
    return hits


w("image: %s" % prog.getExecutablePath())
w("image base: %s" % base)
w("language: %s" % prog.getLanguageID())
w("")

w("#" * 78)
w("# 1. anchored sites (offsets/signatures.json)")
w("#" * 78)
seen_funcs = []
for hex_rva, name in TARGETS:
    a = va(hex_rva)
    w("")
    w("=" * 78)
    w("target %s  rva=%s  va=%s" % (name, hex_rva, a))
    func = fm.getFunctionContaining(a)
    describe_function(func)
    describe_refs(a)
    w("  -- disassembly --")
    disasm_window(a)
    if func is not None and str(func.getEntryPoint()) not in seen_funcs:
        seen_funcs.append(str(func.getEntryPoint()))
        w("  -- decompiled: %s --" % func.getName())
        w(decompile(func))

w("")
w("#" * 78)
w("# 2. string references (pipe name, packet markers, driver list)")
w("#" * 78)
for pat in PATTERNS:
    w("")
    w("pattern %r" % pat)
    hits = find_bytes(pat)
    w("  hits: %d" % len(hits))
    funcs = []
    for h in hits:
        w("  at %s" % h)
        for r in getReferencesTo(h):
            src = r.getFromAddress()
            holder = fm.getFunctionContaining(src)
            if holder is not None:
                w("    ref from %s in %s" % (src, holder.getName()))
                if holder not in funcs:
                    funcs.append(holder)
            else:
                # data pointer: follow one level up
                for r2 in getReferencesTo(src):
                    src2 = r2.getFromAddress()
                    holder2 = fm.getFunctionContaining(src2)
                    w("    ref from %s -> %s in %s" % (src, src2, holder2.getName() if holder2 else "-"))
                    if holder2 is not None and holder2 not in funcs:
                        funcs.append(holder2)
    w("  functions touching pattern: %d" % len(funcs))
    for f in funcs:
        w("")
        w("  -- decompiled: %s (entry %s) --" % (f.getName(), f.getEntryPoint()))
        w(decompile(f))

text = "\n".join(lines)
println("ghidra_export: %d lines, %d functions decompiled" % (len(lines), len(decomposed)))
if out_path:
    fh = open(out_path, "w")
    try:
        fh.write(text)
        fh.write("\n")
    finally:
        fh.close()
    println("ghidra_export: wrote %s" % os.path.abspath(out_path))
