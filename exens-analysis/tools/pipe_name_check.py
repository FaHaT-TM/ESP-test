#!/usr/bin/env python3
"""Confirm pipe handle names via NtQueryObject(ObjectNameInformation=1).

For each candidate handle value, calls ntdll!NtQueryObject(h, 1, buf, len, &retLen),
parses the returned UNICODE_STRING (Length u16 at +0, Buffer ptr at +8),
and logs the object name. Prints GetNamedPipeInfo result next to it for
comparison. No hooks. Run elevated. Short-lived: attach, query, detach.

Usage: pipe_name_check.py [--pid N] [--handles 0x390,0x224,...]
Default handles: from derive_diff_watcher.log of PID 13996 session
(0x390 exens candidate, 0x224 other pipe, 0x278 non-pipe).
"""
import argparse, time
from pathlib import Path
import frida

LOG = Path(__file__).with_name("pipe_name_check.log")

JS = r"""
'use strict';
var nt = Process.getModuleByName('ntdll.dll').findExportByName('NtQueryObject');
var NtQueryObject = new NativeFunction(nt, 'int', ['pointer','int','pointer','uint32','pointer']);
var k32 = Process.getModuleByName('kernel32.dll');
var GNPI = null;
try { GNPI = new NativeFunction(k32.findExportByName('GetNamedPipeInfo'), 'bool',
  ['pointer','pointer','pointer','pointer','pointer']); } catch(e){}

function objectName(h){
  // ObjectNameInformation = 1. Buffer must hold UNICODE_STRING + name chars.
  var size = 1024;
  for (var attempt = 0; attempt < 4; attempt++){
    var buf = Memory.alloc(size);
    var retLen = Memory.alloc(4);
    var st = NtQueryObject(h, 1, buf, size, retLen);
    if (st === 0){
      var len = buf.readU16();
      var maxLen = buf.add(2).readU16();
      var p = buf.add(8).readPointer();
      var name = null;
      try { name = p.readUtf16String(len / 2); } catch(e){ name = 'ERR ' + e; }
      return {status: st, name: name, len: len, maxLen: maxLen};
    }
    if (st === -1073741820 /* STATUS_INFO_LENGTH_MISMATCH */ ) {
      var need = retLen.readU32();
      if (need > size) { size = need + 16; continue; }
      return {status: st, err: 'INFO_LENGTH_MISMATCH need=' + need};
    }
    return {status: st, err: 'NTSTATUS 0x' + (st >>> 0).toString(16)};
  }
  return {err: 'too many retries'};
}
function pipeInfo(h){
  if (!GNPI) return {err: 'no GetNamedPipeInfo'};
  var flags = Memory.alloc(4), outB = Memory.alloc(4), inB = Memory.alloc(4), maxI = Memory.alloc(4);
  var ok = GNPI(h, flags, outB, inB, maxI);
  return {ok: ok, flags: ok ? flags.readU32() : null,
          outBuf: ok ? outB.readU32() : null, inBuf: ok ? inB.readU32() : null,
          maxInst: ok ? maxI.readU32() : null};
}
var handles = HANDLES_PLACEHOLDER;
handles.forEach(function(hv){
  var h = ptr(hv);
  send({t:'namecheck', h: '0x' + hv.toString(16), object: objectName(h), pipeInfo: pipeInfo(h)});
});
send({t:'readyN'});
"""

def log(line):
    print(line, flush=True)
    with open(LOG, "a", encoding="utf-8") as f:
        f.write(line + "\n")

def on_message(msg, data):
    log("[%s] %s" % (time.strftime("%H:%M:%S"), msg.get("payload", msg if isinstance(msg, dict) else msg)))

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--pid", type=int, default=0)
    ap.add_argument("--handles", default="0x390,0x224,0x278,0x2b0")
    args = ap.parse_args()
    hs = [int(x, 0) for x in args.handles.split(",") if x.strip()]
    pid = args.pid
    if not pid:
        for p in frida.get_local_device().enumerate_processes():
            if p.name.lower() == "exensservice.exe":
                pid = p.pid
                break
    if not pid:
        log("no ExensService pid found")
        return
    LOG.write_text("", encoding="utf-8")
    log("name check pid %d handles %s" % (pid, args.handles))
    js = JS.replace("HANDLES_PLACEHOLDER", "[" + ",".join(str(h) for h in hs) + "]")
    s = frida.attach(pid)
    sc = s.create_script(js)
    sc.on("message", on_message)
    sc.load()
    time.sleep(3)
    sc.unload()
    s.detach()
    log("done")

if __name__ == "__main__":
    main()
