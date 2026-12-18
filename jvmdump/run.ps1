# Arm the agent, start the game, pull a dump once you are in the world.
#
#   powershell -ExecutionPolicy Bypass -File jvmdump\run.ps1                # wait for trigger
#   powershell -ExecutionPolicy Bypass -File jvmdump\run.ps1 -Delay 180     # auto after 3 min
#   powershell -ExecutionPolicy Bypass -File jvmdump\run.ps1 -Hprof 1       # also heap.hprof
#
# Trigger by hand when you are standing in the world with monsters and players
# around you:
#
#   New-Item C:\ofx_jvmdump\go

param(
    [string]$Out    = "C:\ofx_jvmdump",
    [int]   $Delay  = 0,
    [int]   $Hprof  = 0,
    [int]   $Retrans = 0,
    [string]$Include = "",
    [string]$Exclude = "",
    [string]$Jar    = ""
)

$ErrorActionPreference = 'Stop'
$root = Split-Path -Parent $PSScriptRoot
if (-not $root) { $root = (Get-Location).Path }

if (-not $Jar) { $Jar = Join-Path $PSScriptRoot 'jvmdump.jar' }
if (-not (Test-Path $Jar)) { throw "agent jar missing: $Jar  (run Build.ps1 first)" }

$full = (Resolve-Path $Jar).Path
if ($full -match '\s') { throw "agent path contains a space; JAVA_TOOL_OPTIONS splits on whitespace" }
if ($Out -match '\s')  { throw "output path contains a space; move it" }

New-Item -ItemType Directory -Force -Path $Out | Out-Null
Remove-Item -Force (Join-Path $Out 'go') -ErrorAction SilentlyContinue
Remove-Item -Force (Join-Path $Out 'summary.txt') -ErrorAction SilentlyContinue

$opts = "out=$Out;delay=$Delay;hprof=$Hprof;retrans=$Retrans"
if ($Include) { $opts += ";include=$Include" }
if ($Exclude) { $opts += ";exclude=$Exclude" }

$env:JAVA_TOOL_OPTIONS = "-javaagent:$full=$opts"

"JAVA_TOOL_OPTIONS = $env:JAVA_TOOL_OPTIONS"
""
if ($Delay -eq 0) {
    "1. start the game"
    "2. stand in the world where entities are loaded"
    "3. New-Item $Out\go"
} else {
    "dump fires $Delay s after the JVM starts"
}

$deadline = (Get-Date).AddMinutes(25)
$ready    = $false
while ((Get-Date) -lt $deadline) {
    $log = Join-Path $Out 'agent.log'
    if (Test-Path $log) {
        if (Select-String -Path $log -Pattern '^.*READY$' -Quiet -ErrorAction SilentlyContinue) {
            $ready = $true
            break
        }
    }
    Start-Sleep -Seconds 2
}

$log = Join-Path $Out 'agent.log'
if (Test-Path $log) {
    "--- agent.log ---"
    Get-Content $log
}

if (-not $ready) {
    "TIMEOUT: no READY in agent.log. If the file is absent the JVM never"
    "parsed JAVA_TOOL_OPTIONS - run probe.ps1 to confirm the door."
    exit 1
}

$sum = Join-Path $Out 'summary.txt'
if (Test-Path $sum) {
    "--- summary.txt ---"
    Get-Content $sum
}

$files = Get-ChildItem -Recurse -File $Out -ErrorAction SilentlyContinue
"captured {0:N0} files, {1:N1} MB in {2}" -f $files.Count,
    (($files | Measure-Object Length -Sum).Sum / 1MB), $Out
exit 0
