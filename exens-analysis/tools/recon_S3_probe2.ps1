$ErrorActionPreference = 'Continue'
$out = 'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\recon-runs\probe_S3_2.txt'
function W([string]$s) { $s | Out-File -FilePath $out -Append -Encoding UTF8 }
"" | Out-File -FilePath $out -Encoding UTF8 -Force
W 'probe2 start'

Add-Type @"
using System;
using System.Runtime.InteropServices;
using System.Text;
public static class ModProbe {
  [DllImport("psapi.dll", SetLastError=true)] public static extern bool EnumProcessModulesEx(IntPtr h, [Out] IntPtr[] mods, uint cb, out uint needed, uint filter);
  [DllImport("psapi.dll", CharSet=CharSet.Unicode, SetLastError=true)] public static extern uint GetModuleFileNameEx(IntPtr h, IntPtr mod, StringBuilder sb, uint sz);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint access, bool inherit, int pid);
  [DllImport("kernel32.dll")] public static extern bool CloseHandle(IntPtr h);
}
"@

foreach ($pair in @(@('game',11956), @('service',18156))) {
  $label = $pair[0]; $targetPid = [int]$pair[1]
  W "--- $label pid=$targetPid ---"
  $h = [ModProbe]::OpenProcess(0x1010, $false, $targetPid)  # PROCESS_QUERY_INFORMATION | PROCESS_VM_READ
  if ($h -eq [IntPtr]::Zero) { W "OpenProcess failed err=$( [System.Runtime.InteropServices.Marshal]::GetLastWin32Error())"; continue }
  W "handle ok"
  $arr = New-Object IntPtr[] 2048
  $needed = 0
  $ok = [ModProbe]::EnumProcessModulesEx($h, $arr, [uint32]($arr.Length*8), [ref]$needed, 0x03)
  W "EnumProcessModulesEx ok=$ok needed=$needed err=$( [System.Runtime.InteropServices.Marshal]::GetLastWin32Error()) count=$([math]::Min(2048, $needed/8))"
  $n = [math]::Min(2048, [int]($needed/8))
  for ($i=0; $i -lt $n -and $i -lt 5; $i++) {
    $sb = New-Object System.Text.StringBuilder 1024
    $len = [ModProbe]::GetModuleFileNameEx($h, $arr[$i], $sb, 1024)
    W "  mod$i base=0x$($arr[$i].ToString('X')) name=$($sb.ToString()) len=$len"
  }
  [void][ModProbe]::CloseHandle($h)
  # tasklist fallback
  $tl = & tasklist.exe /m /fi "PID eq $targetPid" 2>$null
  W "tasklist head:"
  ($tl | Select-Object -First 6) | ForEach-Object { W "  $_" }
}
W 'probe2 end'
