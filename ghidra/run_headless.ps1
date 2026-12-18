$ErrorActionPreference = "Continue"
$base = "C:\Users\1vvv1\Documents\.freebuff"
$g = "$base\ghidra\ghidra_10.1_PUBLIC"
$jdk = "$base\ghidra\jdk11\jdk-11.0.33.1+1\bin\java.exe"
$env:JAVA_HOME = "$base\ghidra\jdk11\jdk-11.0.33.1+1"
# force JDK 11 ahead of JRE 8 in PATH so LaunchSupport picks what we want
$env:Path = "$base\ghidra\jdk11\jdk-11.0.33.1+1\bin;$env:Path"
$proj = "$base\ghidra\proj2"
$img  = "$base\exens-analysis\dump_live5\image_pe.exe"
$scripts = "$base\exens-analysis\tools"
$out = "$base\exens-analysis\ghidra_out\decompile.txt"
$log = "$base\ghidra\headless2.log"

New-Item -ItemType Directory -Force -Path $proj | Out-Null
New-Item -ItemType Directory -Force -Path "$base\exens-analysis\ghidra_out" | Out-Null
& "$g\support\analyzeHeadless.bat" $proj exens `
    -import $img -overwrite `
    -analysisTimeoutPerFile 1200 `
    -noanalysis `
    -scriptPath $scripts `
    -postScript ghidra_export.py $out `
    *> $log
Write-Host "EXIT=$LASTEXITCODE"
