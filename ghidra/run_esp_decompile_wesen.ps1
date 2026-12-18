$ErrorActionPreference = "Continue"
$base = "C:\Users\1vvv1\Documents\.freebuff"
$g = "$base\ghidra\ghidra_10.1_PUBLIC"
$env:JAVA_HOME = "$base\ghidra\jdk11\jdk-11.0.33.1+1"
$env:Path = "$base\ghidra\jdk11\jdk-11.0.33.1+1\bin;$env:Path"
$proj = "$base\ghidra\proj_esp"
$scripts = "$base\exens-analysis\tools"
$outdir = "$base\exens-analysis\ghidra_out\esp\decomp_wesen"
$log = "$base\ghidra\esp_decompile_wesen.log"

# Code sites from tools/esp_xref_scan.py for the Wesen (entity) and weapon chains.
$rvss = @(
    "00053d80",  # Wesen: Anker aus der Wurzel neu gelesen
    "000598f6",  # Wesen: gemerkte Ankerkette traegt
    "0005973c",  # Wesen: die gemerkte Ankerkette traegt nicht mehr
    "00059dd2",  # Wesen: Liste eingebrochen
    "0005aa5d",  # Wesen: Ortsprofil aus dem Bytecode gelernt
    "00059135",  # Ankerkette dieses Spielstarts
    "00059383",  # Ankerkette dieses Spielstarts (second site)
    "0006731a",  # Liste: Wurzel des Ankers
    "0005adb0",  # Ortsprofil suchen
    "0003a004",  # Bytecode: Opcode-Tabelle an %d JDK-Methoden geprueft
    "0005b1b8",  # Wesen: die eingebaute Opcode-Tabelle passt nicht
    "00042700",  # Waffe: zweiter Anker gemessen
    "00044768",  # Waffendefinition: Kette gerissen
    "000420f1",  # Waffe: keine Konstante heisst SINGLE
    "0004517d"   # Waffendefinition: %s %s (Kette%s)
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
