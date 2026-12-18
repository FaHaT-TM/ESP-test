$ErrorActionPreference = "Continue"
$base = "C:\Users\1vvv1\Documents\.freebuff"
$g = "$base\ghidra\ghidra_10.1_PUBLIC"
$env:JAVA_HOME = "$base\ghidra\jdk11\jdk-11.0.33.1+1"
$env:Path = "$base\ghidra\jdk11\jdk-11.0.33.1+1\bin;$env:Path"
$proj = "$base\ghidra\proj_esp"
$scripts = "$base\exens-analysis\tools"
$outdir = "$base\exens-analysis\ghidra_out\esp\decomp"
$log = "$base\ghidra\esp_decompile.log"

# RVAs are the code sites found by tools/esp_xref_scan.py plus the index hits.
$rvss = @(
    "0007c1c5",  # HwBp: DR%d set to
    "0007c7a5",  # HwBp: DR3 guard on NtGetContextThread
    "0007c88a",  # HwBp: VEH disguised in kernelbase
    "0007c924",  # HwBp: VEH registered, ready for DR0-DR2
    "000ae6fa",  # Class scan: jvm.dll at
    "000af806",  # Class scan: pool vtable
    "00079010",  # Pruefliste: anti-cheat hook list from the Java heap
    "000345a0",  # JVM bytecode interpreter (Opcode %02X unbekannt)
    "000190c0",  # memory dump to disk
    "00014030",  # overlay WDA_MONITOR / capture protection
    "000593a0",  # entity list bootstrap
    "0009f650"   # ImGui help/menu text block
)
New-Item -ItemType Directory -Force -Path $outdir | Out-Null
& "$g\support\analyzeHeadless.bat" $proj esp `
    -process StalcraftESP9.dll -noanalysis `
    -analysisTimeoutPerFile 3600 `
    -scriptPath $scripts `
    -postScript esp_decompile.py $outdir @rvss `
    *> $log
Write-Host "EXIT=$LASTEXITCODE"
Get-ChildItem $outdir -Filter *.c -ErrorAction SilentlyContinue |
    ForEach-Object { "{0}  {1} bytes" -f $_.Name, $_.Length }
