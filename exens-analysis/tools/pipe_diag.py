#!/usr/bin/env python3
"""Diagnose: list exports found and open named pipes of the service."""
import argparse, sys, time
from pathlib import Path
import frida

LOG = Path(__file__).with_name("pipe_diag.log")

JS = r"""
'use strict';
function ex(mod,name){ try{ return Module.getExportByName(mod,name).toString(); }catch(e){ return 'ERR '+e; } }
var out={t:'diag'};
['kernel32.dll','kernelbase.dll','KernelBase.dll','ntdll.dll'].forEach(function(m){
  out[m]={};
  ['ReadFile','WriteFile','PeekNamedPipe','CreateNamedPipeW','CreateNamedPipeA','ConnectNamedPipe','ReadFileEx','WriteFileEx'].forEach(function(n){
    out[m][n]=ex(m,n);
  });
});
send(out);
// enumerate modules + find ReadFile in each
var mods = Process.enumerateModules().map(function(m){ return m.name; });
send({t:'mods', names: mods.join(',')});
// handle scan: GetHandleInformation for low handles 0..4096 step 4 - heavy; use NtQuerySystemInformation? skip.
send({t:'readyD'});
"""

def on_message(msg, data):
    line = "[%s] %s" % (time.strftime("%H:%M:%S"), msg.get("payload", msg))
    print(line, flush=True)
    with open(LOG, "a", encoding="utf-8") as f: f.write(line + "\n")

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--pid", type=int, default=0)
    ap.add_argument("--seconds", type=int, default=30)
    args = ap.parse_args()
    pid = args.pid
    if not pid:
        for p in frida.get_local_device().enumerate_processes():
            if p.name.lower() == "exensservice.exe":
                pid = p.pid; break
    LOG.write_text("", encoding="utf-8")
    s = frida.attach(pid)
    sc = s.create_script(JS)
    sc.on("message", on_message)
    sc.load()
    time.sleep(args.seconds)
    sc.unload(); s.detach()

if __name__ == "__main__":
    main()
