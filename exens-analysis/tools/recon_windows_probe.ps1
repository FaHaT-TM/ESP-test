$ErrorActionPreference = 'Continue'
$out = 'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\recon-runs\20261212-151223\windows\all_top_probe.txt'
Add-Type @"
using System;
using System.Runtime.InteropServices;
using System.Text;
public static class AllWin {
  [DllImport("user32.dll", CharSet=CharSet.Unicode)] public static extern int GetWindowText(IntPtr h, StringBuilder sb, int max);
  [DllImport("user32.dll", CharSet=CharSet.Unicode)] public static extern int GetClassName(IntPtr h, StringBuilder sb, int max);
  [DllImport("user32.dll")] public static extern uint GetWindowThreadProcessId(IntPtr h, out uint pid);
  [DllImport("user32.dll")] public static extern bool IsWindowVisible(IntPtr h);
  [DllImport("user32.dll")] public static extern bool EnumWindows(EnumProc cb, IntPtr l);
  public delegate bool EnumProc(IntPtr h, IntPtr l);
}
"@
$rows = New-Object System.Collections.Generic.List[string]
$cb = [AllWin+EnumProc]{
  param($h, $l)
  $wpid = [uint32]0
  [void][AllWin]::GetWindowThreadProcessId($h, [ref]$wpid)
  $tb = New-Object System.Text.StringBuilder 512
  [void][AllWin]::GetWindowText($h, $tb, 512)
  $cn = New-Object System.Text.StringBuilder 256
  [void][AllWin]::GetClassName($h, $cn, 256)
  $rows.Add(("0x{0:X}`t{1}`t{2}`t{3}`t{4}" -f $h.ToInt64(), $wpid, $cn.ToString(), $tb.ToString(), [AllWin]::IsWindowVisible($h)))
  return $true
}
[void][AllWin]::EnumWindows($cb, [IntPtr]::Zero)
$rows | Out-File $out -Encoding UTF8 -Force
"wrote $($rows.Count) rows to $out"
