# Door test. Proves whether the game's JVM honours command-line options that
# arrive through the environment, without loading an agent and without touching
# any file the launcher hashes.
#
#   powershell -ExecutionPolicy Bypass -File jvmdump\probe.ps1
#
# Then start the game normally. If a gc log appears, the door is open.
# If nothing appears, this route is closed and the only remaining path is the
# in-process module.

param(
    [string]$Log = "C:\ofx_jvmdump\probe-gc.log"
)

$ErrorActionPreference = 'Stop'

$dir = Split-Path -Parent $Log
New-Item -ItemType Directory -Force -Path $dir | Out-Null
if (Test-Path $Log) { Remove-Item -Force $Log }

# No spaces anywhere: the JVM splits this variable on whitespace.
$env:JAVA_TOOL_OPTIONS = "-Xlog:gc*:file=$Log:time,uptime"

"JAVA_TOOL_OPTIONS = $env:JAVA_TOOL_OPTIONS"
""
"Start the game now, from this shell or any child of it."
"Waiting for $Log ..."

$deadline = (Get-Date).AddMinutes(10)
while ((Get-Date) -lt $deadline) {
    if (Test-Path $Log) {
        Start-Sleep -Seconds 20
        $lines = (Get-Content $Log -ErrorAction SilentlyContinue | Measure-Object -Line).Lines
        "OPEN: {0} exists, {1} lines" -f $Log, $lines
        "Head:"
        Get-Content $Log -TotalCount 3
        exit 0
    }
    Start-Sleep -Seconds 2
}

"CLOSED: no log after 10 minutes. The JVM did not parse JAVA_TOOL_OPTIONS"
"or the launcher scrubbed the environment."
$env:JAVA_TOOL_OPTIONS = $null
exit 1
