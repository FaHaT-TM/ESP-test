$ErrorActionPreference = "Continue"
$base = "C:\Users\1vvv1\Documents\.freebuff"
$g = "$base\ghidra\ghidra_10.1_PUBLIC"
$env:JAVA_HOME = "$base\ghidra\jdk11\jdk-11.0.33.1+1"
$env:Path = "$base\ghidra\jdk11\jdk-11.0.33.1+1\bin;$env:Path"
$proj = "$base\ghidra\proj2"
$scripts = "$base\exens-analysis\tools"
$out = "$base\exens-analysis\ghidra_out\callers.txt"
$log = "$base\ghidra\headless5.log"

# Targeted caller-recovery pass (v4). -noanalysis disables the built-in
# pass list, so the Non-Returning pass never runs. ghidra_callers.py then
# builds the caller functions manually: one CreateFunctionCmd per distinct
# entry (0x3a4584 for site 0x3a45e3; 0x4066d0 for sites 0x4067dc/0x406ae0),
# with no analyzer passes and no retry loop.
& "$g\support\analyzeHeadless.bat" $proj exens `
    -process image_pe.exe -noanalysis `
    -analysisTimeoutPerFile 3600 `
    -scriptPath $scripts `
    -postScript ghidra_callers.py $out `
    *> $log
Write-Host "EXIT=$LASTEXITCODE"
if (Test-Path $out) {
    Write-Host "WROTE $out"
    (Get-Content $out | Measure-Object -Line).Lines
} else {
    Write-Host "NO OUTPUT FILE (timeout or crash) - see $log"
}
