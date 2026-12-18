$ErrorActionPreference = "Continue"
$base = "C:\Users\1vvv1\Documents\.freebuff"
$g = "$base\ghidra\ghidra_10.1_PUBLIC"
$env:JAVA_HOME = "$base\ghidra\jdk11\jdk-11.0.33.1+1"
$env:Path = "$base\ghidra\jdk11\jdk-11.0.33.1+1\bin;$env:Path"
$proj = "$base\ghidra\proj_esp"
$scripts = "$base\exens-analysis\tools"
$outdir = "$base\exens-analysis\ghidra_out\esp"
$log = "$base\ghidra\esp_export.log"

New-Item -ItemType Directory -Force -Path $outdir | Out-Null
# -noanalysis: reuse the saved analysis from run_esp_import.ps1, only index it.
& "$g\support\analyzeHeadless.bat" $proj esp `
    -process StalcraftESP9.dll -noanalysis `
    -analysisTimeoutPerFile 3600 `
    -scriptPath $scripts `
    -postScript esp_export.py $outdir `
    *> $log
Write-Host "EXIT=$LASTEXITCODE"
if (Test-Path "$outdir\esp_functions.txt") {
    Get-Content "$outdir\esp_functions.txt" -TotalCount 1
}
