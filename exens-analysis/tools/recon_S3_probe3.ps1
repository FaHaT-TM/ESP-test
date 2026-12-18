$ErrorActionPreference = 'Continue'
$out = 'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\recon-runs\probe_S3_3.txt'
"" | Out-File -FilePath $out -Encoding UTF8 -Force
function W([string]$s) { $s | Out-File -FilePath $out -Append -Encoding UTF8 }
W 'probe3 start'
Add-Type @"
using System;
using System.Runtime.InteropServices;
using System.Text;
public static class VqProbe {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint access, bool inherit, int pid);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern bool CloseHandle(IntPtr h);
  [DllImport("psapi.dll", CharSet=CharSet.Unicode, SetLastError=true)] public static extern uint GetMappedFileName(IntPtr h, IntPtr addr, StringBuilder sb, uint sz);
  [StructLayout(LayoutKind.Sequential)]
  public struct MBI {
    public IntPtr BaseAddress; public IntPtr AllocationBase; public uint AllocationProtect;
    public ushort PartitionId; public UIntPtr RegionSize; public uint State; public uint Protect; public uint Type;
  }
  [DllImport("kernel32.dll", SetLastError=true)] public static extern UIntPtr VirtualQueryEx(IntPtr h, IntPtr addr, out MBI mbi, UIntPtr len);
}
"@
foreach ($pair in @(@('game',11956), @('service',18156))) {
  $label=$pair[0]; $targetPid=[int]$pair[1]
  foreach ($mask in @(0x1000, 0x1010, 0x0410)) {
    $h=[VqProbe]::OpenProcess([uint32]$mask,$false,$targetPid)
    $err=[System.Runtime.InteropServices.Marshal]::GetLastWin32Error()
    W "$label mask=0x$($mask.ToString('X')) handle=$h err=$err"
    if ($h -ne [IntPtr]::Zero) {
      $addr=[IntPtr]::Zero; $images=0; $regions=0; $first=@()
      for ($i=0; $i -lt 6000; $i++) {
        $mbi=New-Object VqProbe+MBI
        $r=[VqProbe]::VirtualQueryEx($h,$addr,[ref]$mbi,[UIntPtr][System.Runtime.InteropServices.Marshal]::SizeOf($mbi))
        if ($r -eq [UIntPtr]::Zero) { break }
        $regions++
        if ($mbi.Type -eq 0x1000000) { # MEM_IMAGE
          $images++
          if ($first.Count -lt 3) {
            $sb=New-Object System.Text.StringBuilder 1024
            $len=[VqProbe]::GetMappedFileName($h,$mbi.BaseAddress,$sb,1024)
            $first += "base=0x$($mbi.BaseAddress.ToString('X')) alloc=0x$($mbi.AllocationBase.ToString('X')) name=$($sb.ToString())"
          }
        }
        $next = $mbi.BaseAddress.ToInt64() + [int64]$mbi.RegionSize.ToUInt64()
        if ($mbi.RegionSize.ToUInt64() -eq 0) { W "  zero region at 0x$($addr.ToString('X')) r=$r"; break }
        if ($next -le $addr.ToInt64()) { break }
        $addr=[IntPtr]$next
        if ($next -gt 0x7FFFFFFFFFFF) { break }
      }
      W "$label mask=0x$($mask.ToString('X')) regions=$regions images=$images"
      $first | ForEach-Object { W "  $_" }
      [void][VqProbe]::CloseHandle($h)
      break
    }
  }
}
W 'probe3 end'
