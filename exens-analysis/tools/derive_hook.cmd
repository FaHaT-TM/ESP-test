@echo off
:: Elevated wrapper: service is LocalSystem, attach needs SeDebugPrivilege.
powershell.exe -NoProfile -Command "Start-Process -Verb RunAs -Wait -FilePath 'cmd.exe' -ArgumentList '/c \"\"C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe\" \"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\derive_hook.py\" --seconds 240 > \"C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\derive_hook_run.log\" 2>&1\"'"
type "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\derive_hook_run.log"
