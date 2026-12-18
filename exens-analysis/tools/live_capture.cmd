@echo off
rem Elevated helper: watch ExensService.exe while the game runs.
rem Start the game at normal integrity first, then run this file.
rem Read-only. Leaves the service in the state the launcher gave it.
setlocal
cd /d "%~dp0.."
set PY=C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe

"%PY%" tools\live_capture.py --out dump_live %*
exit /b %errorlevel%
