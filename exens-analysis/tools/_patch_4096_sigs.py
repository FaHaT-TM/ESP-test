#!/usr/bin/env python3
"""Patch inner_derive_watcher.py: 4096-byte container snapshot, signature
anchors from offsets/signatures.json, dead site734 hook removed.

Idempotent: second run makes no change and says so.
"""
import json
import re
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
SRC = HERE / "inner_derive_watcher.py"
SIGS = ROOT / "offsets" / "signatures.json"

s = SRC.read_text(encoding="utf-8")
orig = s

# 1. docstring: drop dead hook lines, state 4096 and signature resolution
s = s.replace(
    """  - caller site RVA 0x38f734: just before `call r9` (= [rdi+0x30],
    final derive step) record peer buffer (r8 = [rsp+0x48]) 512B,
    rdx (=r13 ctx), rcx (=rax from 0x3d26e0 call).
  - caller after-call RVA 0x38f746: record return eax, rcx buffer 512B.
""", "")
s = s.replace(
    """  - caller site RVA 0x3a4771 (before setup for call 0x3fba90): record
    [rsp+0x40], [rbp-0x69] and *[rbp-0x69], buffer [rbp-0x61]; on
    after-call RVA 0x3a4789 record eax and snap [rbp-0x61] (0x50 bytes).""",
    """  - caller site RVA 0x3a4771 (before setup for call 0x3fba90): record
    [rsp+0x40] (4096 bytes: the record container), [rbp-0x69] and
    *[rbp-0x69], buffer [rbp-0x61]; on after-call RVA 0x3a4789 record eax
    and snap [rbp-0x61] (0x50 bytes).""")

# 2. Python: load signatures next to the run
if "_load_sigs" not in s:
    s = s.replace(
        'LOG = Path(__file__).with_name("inner_derive_watcher.log")\nDURATION = 900\n',
        'LOG = Path(__file__).with_name("inner_derive_watcher.log")\n'
        'SIGS_PATH = Path(__file__).resolve().parent.parent / "offsets" / "signatures.json"\n'
        'DURATION = 900\n'
        'RETRY_SECONDS = 15\n'
        '\n'
        '\n'
        'def _load_sigs():\n'
        '    """rva -> AoB hex from offsets/signatures.json; empty on any fault."""\n'
        '    try:\n'
        '        d = json.loads(SIGS_PATH.read_text(encoding="utf-8"))\n'
        '        return {"0x%x" % int(i["rva"], 16): i["sig_hex"] for i in d["items"]}\n'
        '    except Exception:\n'
        '        return {}\n'
        '\n'
        '\n'
        'SIGS = _load_sigs()\n')
    s = s.replace("import ctypes\nimport time\n", "import ctypes\nimport json\nimport time\n")

# 3. JS: signature resolver over the loaded module
if "function resolveAnchor" not in s:
    s = s.replace(
        "'use strict';\nvar BASE = Process.getModuleByName('ExensService.exe').base;\n",
        "'use strict';\n"
        "var MOD = Process.getModuleByName('ExensService.exe');\n"
        "var BASE = MOD.base;\n"
        "var SIGS = __SIGS__;\n"
        "function resolveAnchor(rva){\n"
        "  var key = '0x' + rva.toString(16);\n"
        "  var pat = SIGS[key];\n"
        "  if (!pat) return {addr: BASE.add(rva), how: 'rva'};\n"
        "  var hits = [];\n"
        "  try { hits = Memory.scanSync(MOD.base, MOD.size, pat); }\n"
        "  catch(e){ return {addr: BASE.add(rva), how: 'scanerr', err: ''+e}; }\n"
        "  if (hits.length === 1){\n"
        "    var off = hits[0].address.sub(MOD.base).toInt32();\n"
        "    return {addr: hits[0].address, how: 'sig', off: off, rva_match: off === rva};\n"
        "  }\n"
        "  return {addr: BASE.add(rva), how: hits.length === 0 ? 'sigmiss' : 'sigdup',\n"
        "    hits: hits.length};\n"
        "}\n")

# 4. hookAt resolves through signatures and logs how it found the address
s = s.replace(
    """function hookAt(rva, name, cb){
  try {
    Interceptor.attach(BASE.add(rva), cb);
    send({t:'hooked', fn: name, rva: '0x'+rva.toString(16), addr: BASE.add(rva).toString()});
  } catch(e){ send({t:'hookfail', fn: name, rva: '0x'+rva.toString(16), err: ''+e}); }
}""",
    """function hookAt(rva, name, cb){
  var r = resolveAnchor(rva);
  try {
    Interceptor.attach(r.addr, cb);
    send({t:'hooked', fn: name, rva: '0x'+rva.toString(16),
      addr: r.addr.toString(), how: r.how, off: r.off === undefined ? null : r.off,
      rva_match: r.rva_match === undefined ? null : r.rva_match,
      hits: r.hits === undefined ? null : r.hits, err: r.err || null});
  } catch(e){ send({t:'hookfail', fn: name, rva: '0x'+rva.toString(16), err: ''+e}); }
}""")

# 5. drop the dead site734 hook block
s = re.sub(
    r"/\* caller site before final call r9 at 0x38f734.*?\n\}\);\n\n",
    "", s, flags=re.S)

# 6. container snapshot: 4096 bytes, both on enter and after the call
s = s.replace("s40_mem: s40 ? snap(s40, 512) : null",
              "s40_mem: s40 ? snap(s40, 4096) : null")
s = s.replace("s40_mem: (s && s.s40) ? snap(s.s40, 512) : null",
              "s40_mem: (s && s.s40) ? snap(s.s40, 4096) : null")

if s == orig:
    print("no change (already patched)")
    raise SystemExit(0)

# 7. pass the signature map into the script
s = s.replace("sc = s.create_script(JS)",
              "sc = s.create_script(JS.replace('__SIGS__', json.dumps(SIGS)))")

SRC.write_text(s, encoding="utf-8")
print("patched", SRC.name)
for label, cond in (
    ("resolveAnchor", "function resolveAnchor" in s),
    ("__SIGS__ placeholder", "__SIGS__" in s),
    ("site734 gone", "0x38f734" not in s),
    ("4096 x2", s.count("snap(s40, 4096)") + s.count("snap(s.s40, 4096)") == 2),
    ("sig json injected", "JS.replace('__SIGS__'" in s),
):
    print(f"  {label}: {cond}")
print("sig count:", len(json.loads(SIGS.read_text(encoding='utf-8'))["items"])
      if SIGS.exists() else 0)
