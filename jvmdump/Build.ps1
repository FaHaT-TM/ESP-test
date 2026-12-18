# Build the agent jar with the JDK that is already in the workspace.
#
#   powershell -ExecutionPolicy Bypass -File jvmdump\Build.ps1
#
# Output: jvmdump\jvmdump.jar

param(
    [string]$Jdk = "",
    [string]$Out = ""
)

$ErrorActionPreference = 'Stop'
$root = Split-Path -Parent $PSScriptRoot
if (-not $root) { $root = (Get-Location).Path }

if (-not $Jdk) {
    $candidate = Join-Path $root 'ghidra\jdk11\jdk-11.0.33.1+1'
    if (Test-Path (Join-Path $candidate 'bin\javac.exe')) {
        $Jdk = $candidate
    } else {
        throw "JDK not found. Pass -Jdk <path to JDK 11+>."
    }
}

$javac = Join-Path $Jdk 'bin\javac.exe'
$jar   = Join-Path $Jdk 'bin\jar.exe'
foreach ($tool in @($javac, $jar)) {
    if (-not (Test-Path $tool)) { throw "missing $tool" }
}

if (-not $Out) { $Out = Join-Path $PSScriptRoot 'jvmdump.jar' }

$src     = Join-Path $PSScriptRoot 'src'
$classes = Join-Path $PSScriptRoot 'build\classes'
$mf      = Join-Path $PSScriptRoot 'build\manifest.mf'

Remove-Item -Recurse -Force $classes -ErrorAction SilentlyContinue
New-Item -ItemType Directory -Force -Path $classes | Out-Null
New-Item -ItemType Directory -Force -Path (Split-Path -Parent $mf) | Out-Null

$sources = Get-ChildItem -Recurse -Filter *.java $src | ForEach-Object { $_.FullName }
if (-not $sources) { throw "no sources under $src" }

# --release 11: the game ships a Temurin-11 runtime layout. Release 9 makes this
# JDK's ct.sym emit 12 @Profile warnings from its own signature data, not our code.
& $javac --release 11 -Xlint:all -d $classes $sources
if ($LASTEXITCODE -ne 0) { throw "javac failed with $LASTEXITCODE" }

@'
Premain-Class: ofx.jvmdump.DumpAgent
Agent-Class: ofx.jvmdump.DumpAgent
Can-Retransform-Classes: true
Can-Redefine-Classes: false
'@ | Set-Content -Encoding ASCII $mf

Remove-Item -Force $Out -ErrorAction SilentlyContinue
& $jar --create --file $Out --manifest $mf -C $classes .
if ($LASTEXITCODE -ne 0) { throw "jar failed with $LASTEXITCODE" }

$info = Get-Item $Out
"built {0}  {1:N0} bytes" -f $info.FullName, $info.Length
"next: probe.ps1 (door test), then run.ps1"
