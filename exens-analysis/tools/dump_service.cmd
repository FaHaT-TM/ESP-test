@echo off
rem Elevated helper: start the stopped exens service, dump it, stop it again.
rem Read-only on the service process. Leaves the service stopped, as it was.
setlocal
cd /d "%~dp0.."
set PY=C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe

net start exens
if errorlevel 1 (
    echo net start failed, exit code %errorlevel%
    exit /b 1
)

timeout /t 20 /nobreak >nul

"%PY%" tools\dump_process.py --name ExensService.exe --out dump --minidump
set RC=%errorlevel%

net stop exens

echo dump exit code %RC%
exit /b %RC%
