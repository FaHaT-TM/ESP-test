$id = [Security.Principal.WindowsIdentity]::GetCurrent()
$p = New-Object Security.Principal.WindowsPrincipal($id)
$out = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\elev_test.log"
"admin=" + $p.IsInRole([Security.Principal.WindowsBuiltInRole]::Administrator) | Out-File -Encoding ascii $out
whoami /groups | Out-File -Append -Encoding ascii $out
"---token---" | Out-File -Append -Encoding ascii $out
& "C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe" -c "import ctypes;from ctypes import wintypes as w;k=ctypes.WinDLL('kernel32',use_last_error=True);a=ctypes.WinDLL('advapi32',use_last_error=True);t=w.HANDLE();print('tok',a.OpenProcessToken(k.GetCurrentProcess(),0x8,ctypes.byref(t)),ctypes.get_last_error());e=w.DWORD(0);s=w.DWORD(0);a.GetTokenInformation(t,20,ctypes.byref(e),4,ctypes.byref(s));print('elevated',e.value)" | Out-File -Append -Encoding ascii $out
