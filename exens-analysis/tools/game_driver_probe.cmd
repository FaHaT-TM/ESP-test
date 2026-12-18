@echo off
rem Elevated helper: one read-only driver-list pass over the game process.
rem Start the game at normal integrity first, then run this file.
setlocal
cd /d "%~dp0.."
set PY=C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe

"%PY%" tools\game_driver_probe.py %* > dump_live3\game_driver_probe.txt 2>&1
exit /b %errorlevel%
