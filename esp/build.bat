@echo off
rem Build the overlay with the VS 2022 toolchain and Ninja (no VS generator).
rem   esp\build.bat
setlocal

set "VS=C:\Program Files\Microsoft Visual Studio\2022\Enterprise"
set "CMAKE=%VS%\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe"

rem 14.35 on this box has no x64 CRT import libs; 14.30 is complete and pairs
rem with the only full Windows SDK installed (10.0.17763.0).
call "%VS%\Common7\Tools\VsDevCmd.bat" -arch=x64 -host_arch=x64 -vcvars_ver=14.30 -no_logo >nul
if errorlevel 1 (
    echo VsDevCmd failed
    exit /b 1
)

"%CMAKE%" -S "%~dp0." -B "%~dp0build_ninja" -G Ninja -DCMAKE_BUILD_TYPE=Release
if errorlevel 1 exit /b 1

"%CMAKE%" --build "%~dp0build_ninja"
if errorlevel 1 exit /b 1

echo BUILD OK: %~dp0build_ninja\esp.exe
