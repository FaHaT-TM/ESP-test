$ErrorActionPreference = 'Continue'
$out = 'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\recon-runs\probe_handles.txt'
"" | Out-File $out -Encoding UTF8 -Force
function W($s) { $s | Out-File $out -Append -Encoding UTF8 }
Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class Hp {
  [DllImport("ntdll.dll")] public static extern int NtQuerySystemInformation(int cls, IntPtr buf, int len, out int retLen);
}
"@
$len = 0x400000
$buf = [System.Runtime.InteropServices.Marshal]::AllocHGlobal($len)
$retLen = 0
$st = [Hp]::NtQuerySystemInformation(16, $buf, $len, [ref]$retLen)
W "status=$st retLen=$retLen"
if ($st -eq 0) {
  $count = [System.Runtime.InteropServices.Marshal]::ReadInt64($buf)
  W "count=$count (u64 at 0)"
  W ("u32@8=" + [System.Runtime.InteropServices.Marshal]::ReadInt32([IntPtr]($buf.ToInt64()+8)))
  W ("u32@12=" + [System.Runtime.InteropServices.Marshal]::ReadInt32([IntPtr]($buf.ToInt64()+12)))
  foreach ($offPair in @(@('entry@16 stride24',16,24), @('entry@16 stride32',16,32), @('entry@8 stride24',8,24))) {
    $name = $offPair[0]; $eo = $offPair[1]; $stride = $offPair[2]
    $foundSvc = 0; $first = @()
    for ($i = 0; $i -lt [Math]::Min($count, 200000); $i++) {
      $p = $buf.ToInt64() + $eo + $i * $stride
      $owner = [System.Runtime.InteropServices.Marshal]::ReadInt16([IntPtr]$p)
      if ($owner -eq 18156) {
        $foundSvc++
        if ($first.Count -lt 3) {
          $acc = [System.Runtime.InteropServices.Marshal]::ReadInt32([IntPtr]($p+4))
          $hnd = [System.Runtime.InteropServices.Marshal]::ReadInt64([IntPtr]($p+8))
          $first += "i=$i owner=$owner access=0x$($acc.ToString('X')) handle=0x$($hnd.ToString('X'))"
        }
      }
    }
    W "$name : svc18156 rows in first min(count,200k) = $foundSvc"
    $first | ForEach-Object { W "   $_" }
  }
}
[System.Runtime.InteropServices.Marshal]::FreeHGlobal($buf)
W 'done'
