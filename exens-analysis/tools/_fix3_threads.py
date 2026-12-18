#!/usr/bin/env python3
from pathlib import Path
p = Path("exens-analysis/tools/recon_S4_S6.ps1")
t = p.read_text(encoding="utf-8")

start = t.index("function Get-Thr {")
end = t.index("\nfunction Get-Windows {", start)
new = """function Get-Thr {
  # Toolhelp snapshot. THREADENTRY32 is 28 bytes (dwFlags is uint32, not IntPtr).
  # Thread32Next is required: First-only reads the first system thread and finds no rows.
  param([int]$TargetPid)
  Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class Thr45 {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr CreateToolhelp32Snapshot(uint flags, uint pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool Thread32First(IntPtr snap, ref THREADENTRY32 e);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool Thread32Next(IntPtr snap, ref THREADENTRY32 e);
  [DllImport("kernel32.dll")] public static extern bool CloseHandle(IntPtr h);
  [StructLayout(LayoutKind.Sequential)]
  public struct THREADENTRY32 {
    public uint dwSize; public uint cntUsage; public uint th32ThreadID; public uint th32OwnerProcessID;
    public uint tpBasePri; public int tpDeltaPri; public uint dwFlags;
  }
}
"@ -ErrorAction SilentlyContinue
  $rows = @()
  $snap = [Thr45]::CreateToolhelp32Snapshot(0x4, [uint32]$TargetPid)
  $err = [System.Runtime.InteropServices.Marshal]::GetLastWin32Error()
  if ($snap -eq [IntPtr]::new(-1) -or $snap -eq [IntPtr]::Zero) { return ,@("ERR snapshot err=$err") }
  $e = New-Object Thr45+THREADENTRY32
  $e.dwSize = [uint32][System.Runtime.InteropServices.Marshal]::SizeOf([type][Thr45+THREADENTRY32])
  if ([Thr45]::Thread32First($snap, [ref]$e)) {
    do { if ($e.th32OwnerProcessID -eq $TargetPid) { $rows += "{0}`t`t`t" -f $e.th32ThreadID } } while ([Thr45]::Thread32Next($snap, [ref]$e))
  }
  [void][Thr45]::CloseHandle($snap)
  if ($rows.Count -eq 0) { return ,@('ERR no threads from Toolhelp') }
  return ,$rows
}
"""
t = t[:start] + new + t[end:]
p.write_text(t, encoding="utf-8")
print("thr replaced", len(t))
