$ErrorActionPreference = "Continue"
$base = "C:\Users\1vvv1\Documents\.freebuff"
$g = "$base\ghidra\ghidra_10.1_PUBLIC"
$env:JAVA_HOME = "$base\ghidra\jdk11\jdk-11.0.33.1+1"
$env:Path = "$base\ghidra\jdk11\jdk-11.0.33.1+1\bin;$env:Path"
$proj = "$base\ghidra\proj2"
$img  = "$base\exens-analysis\dump_live5\image_pe.exe"
$log = "$base\ghidra\headless_clean_import.log"

# Fresh import with no analysis pass at all. The old timed-out v1 analysis
# seeded ~6780 functions; the clean chain is import -> v2 anchors -> v3 ->
# v4, each script creating only the functions it reports.
New-Item -ItemType Directory -Force -Path $proj | Out-Null
& "$g\support\analyzeHeadless.bat" $proj exens `
    -import $img -overwrite `
    -noanalysis `
    *> $log
Write-Host "EXIT=$LASTEXITCODE"
