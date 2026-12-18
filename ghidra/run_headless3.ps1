$ErrorActionPreference = "Continue"
$base = "C:\Users\1vvv1\Documents\.freebuff"
$g = "$base\ghidra\ghidra_10.1_PUBLIC"
$env:JAVA_HOME = "$base\ghidra\jdk11\jdk-11.0.33.1+1"
$env:Path = "$base\ghidra\jdk11\jdk-11.0.33.1+1\bin;$env:Path"
$proj = "$base\ghidra\proj2"
$scripts = "$base\exens-analysis\tools"
$outTmp = "$base\exens-analysis\ghidra_out\decompile_38f366_tmp.txt"
$out = "$base\exens-analysis\ghidra_out\decompile2.txt"
$log = "$base\ghidra\headless4.log"

& "$g\support\analyzeHeadless.bat" $proj exens `
    -process image_pe.exe -noanalysis `
    -scriptPath $scripts `
    -postScript ghidra_export3.py $outTmp `
    *> $log
Write-Host "EXIT=$LASTEXITCODE"
if (Test-Path $outTmp) {
    Add-Content -Path $out -Value (Get-Content -Raw $outTmp) -NoNewline
    Write-Host "APPENDED to $out"
    Remove-Item $outTmp
}
