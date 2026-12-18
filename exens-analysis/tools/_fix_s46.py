#!/usr/bin/env python3
from pathlib import Path
p = Path("exens-analysis/tools/recon_S4_S6.ps1")
t = p.read_text(encoding="utf-8")

def rep(old, new):
    global t
    assert old in t, f"NOT FOUND:\n{old[:200]}"
    t = t.replace(old, new, 1)
    print("ok")

# 1) Screenshot: replace PrintWindow block with CopyFromScreen. Find by markers.
start = t.index("      Add-Type -AssemblyName System.Drawing")
end_marker = "    } catch { Add-Unresolved @{ stage = 'S6'; item = 'popup_screenshot_failed'; reason = $_.Exception.Message; at = (Get-Date -Format o) } }"
end = t.index(end_marker) + len(end_marker)
old_block = t[start:end]
new_block = """      Add-Type -AssemblyName System.Drawing
      Add-Type @"
using System;
public static class Cap45 {
  [System.Runtime.InteropServices.DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
  [StructLayout(System.Runtime.InteropServices.LayoutKind.Sequential)] public struct RECT { public int Left, Top, Right, Bottom; }
}
"@
      $rect = New-Object Cap45+RECT
      if ([Cap45]::GetWindowRect($hwnd, [ref]$rect)) {
        $w = $rect.Right - $rect.Left; $hh = $rect.Bottom - $rect.Top
        if ($w -gt 0 -and $hh -gt 0) {
          # Screen capture of the window rect only. Read-only: window is not closed, moved or activated.
          $bmp = New-Object System.Drawing.Bitmap $w, $hh
          $g = [System.Drawing.Graphics]::FromImage($bmp)
          $g.CopyFromScreen($rect.Left, $rect.Top, 0, 0, $bmp.Size)
          $g.Dispose()
          $bmp.Save($PopupPng, [System.Drawing.Imaging.ImageFormat]::Png)
          $bmp.Dispose()
          $shotOk = $true
        }
      }
    } catch { Add-Unresolved @{ stage = 'S6'; item = 'popup_screenshot_failed'; reason = $_.Exception.Message; at = (Get-Date -Format o) } }"""
t = t[:start] + new_block + t[end:]
print("screenshot replaced")

# 2) Popup candidate order: launcher/service first, exclude the game main window title from fallback.
old_fb = """if ($found.Count -eq 0) {
  foreach ($who in @(@{ label='game'; pid=$GamePid }, @{ label='service'; pid=$SvcPid }, @{ label='launcher'; pid=$launcherPid })) {
    if (-not $who.pid) { continue }
    $ws = @(Get-Windows -TargetPid $who.pid)
    foreach ($w in $ws) {
      $f = $w -split "`t"
      if ($f.Count -ge 4 -and $f[3] -eq 'True' -and $f[2].Trim()) { $found += ("{0}`t{1}" -f $who.label, $w) }
    }
  }
}"""
new_fb = """if ($found.Count -eq 0) {
  # Fallback: visible titled window owned by launcher/service first. The game main window
  # (title STALZONE) is excluded: it is the main menu, not the pop-up.
  foreach ($who in @(@{ label='launcher'; pid=$launcherPid }, @{ label='service'; pid=$SvcPid }, @{ label='game'; pid=$GamePid })) {
    if (-not $who.pid) { continue }
    $ws = @(Get-Windows -TargetPid $who.pid)
    foreach ($w in $ws) {
      $f = $w -split "`t"
      if ($f.Count -ge 4 -and $f[3] -eq 'True' -and $f[2].Trim() -and $f[2].Trim() -ne 'STALZONE') { $found += ("{0}`t{1}" -f $who.label, $w) }
    }
  }
}"""
rep(old_fb, new_fb)

# 3) Thread rows: Toolhelp has no start address. Normalize marking: empty addr -> in_module unknown (already).
#    Also fix reason join when $thr is a single ERR string object.
rep(
  "reason = ($thr -join '; '); at = (Get-Date -Format o) }\n    @('') | Set-Content ($who.dir + '\\list.tsv') -Encoding UTF8",
  "reason = (@($thr) -join '; '); at = (Get-Date -Format o) }\n    @('') | Set-Content ($who.dir + '\\list.tsv') -Encoding UTF8",
)

# 4) Get-Thr Toolhelp struct size: use 36-byte THREADENTRY32 explicitly via Pack=8 already;
#    ensure dwSize uses the marshalled size (already). No change needed beyond keeping rows empty-addr.

p.write_text(t, encoding="utf-8")
print("done", len(t))
