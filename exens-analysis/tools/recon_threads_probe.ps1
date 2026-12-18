$ErrorActionPreference = 'Continue'
$out = 'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\recon-runs\20261212-151223\threads\probe_threads.txt'
"" | Out-File $out -Encoding UTF8 -Force
function W($s) { $s | Out-File $out -Append -Encoding UTF8 }
foreach ($pidTarget in @(18156, 11956)) {
  W "--- pid $pidTarget ---"
  try {
    $p = [System.Diagnostics.Process]::GetProcessById($pidTarget)
    $ths = $p.Threads
    W "Process.Threads count=$($ths.Count)"
    $n = 0
    foreach ($t in $ths) { $n++; if ($n -le 5) { try { W "  tid=$($t.Id) start=0x$($t.StartAddress.ToInt64().ToString('X'))" } catch { W "  tid=$($t.Id) start=ERR $($_.Exception.Message)" } } }
  } catch { W "Process.Threads ERR $($_.Exception.Message)" }
}
Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class ThrP {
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
"@
foreach ($pidTarget in @(18156, 11956)) {
  W "--- toolhelp pid $pidTarget ---"
  $sz = [System.Runtime.InteropServices.Marshal]::SizeOf([type][ThrP+THREADENTRY32])
  W "struct size=$sz"
  $snap = [ThrP]::CreateToolhelp32Snapshot(0x4, [uint32]$pidTarget)
  W "snapshot=$snap err=$([System.Runtime.InteropServices.Marshal]::GetLastWin32Error())"
  if ($snap -ne [IntPtr]::new(-1)) {
    $e = New-Object ThrP+THREADENTRY32
    $e.dwSize = [uint32]$sz
    $ok = [ThrP]::Thread32First($snap, [ref]$e)
    W "first ok=$ok err=$([System.Runtime.InteropServices.Marshal]::GetLastWin32Error())"
    $cnt = 0; $mine = 0
    if ($ok) {
      do {
        $cnt++
        if ($e.th32OwnerProcessID -eq $pidTarget) { $mine++; if ($mine -le 5) { W "  tid=$($e.th32ThreadID) owner=$($e.th32OwnerProcessID)" } }
      } while ([ThrP]::Thread32Next($snap, [ref]$e))
    }
    W "total=$cnt mine=$mine"
    [void][ThrP]::CloseHandle($snap)
  }
}
W 'done'
