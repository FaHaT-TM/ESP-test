$ErrorActionPreference = "Continue"
$base = "C:\Users\1vvv1\Documents\.freebuff"
$g = "$base\ghidra\ghidra_10.1_PUBLIC"
$env:JAVA_HOME = "$base\ghidra\jdk11\jdk-11.0.33.1+1"
$env:Path = "$base\ghidra\jdk11\jdk-11.0.33.1+1\bin;$env:Path"
$proj = "$base\ghidra\proj_esp"
$dll  = "$base\stalzone_dll\StalcraftESP9.dll"
$log  = "$base\ghidra\esp_import.log"

# Fresh project, full auto-analysis of the 2.7 MB DLL. Idle project so the
# earlier 900 s timeouts on the 30 MB service image do not apply here.
New-Item -ItemType Directory -Force -Path $proj | Out-Null
& "$g\support\analyzeHeadless.bat" $proj esp `
    -import $dll -overwrite `
    -analysisTimeoutPerFile 3600 `
    *> $log
Write-Host "EXIT=$LASTEXITCODE"
