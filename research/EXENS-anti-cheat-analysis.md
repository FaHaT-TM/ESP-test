# EXENS Anti-Cheat — Complete Technical Analysis

## Architecture
- **Userland only — NO kernel driver**
- Written in **Rust** (nightly toolchain, 1626+ .cargo path refs)
- ExensLauncher.exe = 15.2MB, Rust binary, 7 PE sections, x86_64
- GUI: **iced** framework + **wgpu** GPU rendering
- Async: **tokio** + **hyper** + **reqwest** for HTTP
- WebSocket support (heartbeat/handshake)
- User-Agent: `ExensLauncher/0.1.0`

## Server Communication
- Connects to: `stalcraft.net`, `stalcraftx.ru`, `stalcraft-tech.net`
- Session tokens: `--session`, `--token-D`
- Country/region cache
- 12 handshake occurrences in binary

## Detection Methods (Confirmed)
1. **Process name blacklist** — blocks "hack" in process names (EnumWindows + GetWindowThreadProcessId)
2. **RAM injection monitoring** — checks for unsigned modules via digital signature verification
3. **File integrity checks** — detects model/texture replacements
4. **Server-side validation** — ALL movement, physics, shots validated server-side
5. **Statistical behavioral analysis** — accuracy/reaction anomalies trigger manual review
6. **Delayed banning** — ~2hr avg detection for known cheats, delays to hide detection moment
7. **Macro detection** (March 2025) — 7-day temp ban first, permanent repeat
8. **Per-update structure changes** — offsets shift every patch

## PE Import Analysis — What EXENS CAN Do
- `OpenProcess` — can open handles to other processes
- `EnumWindows` — window enumeration
- `IsDebuggerPresent` — anti-debug
- `GetAsyncKeyState` — input monitoring
- `VirtualProtect` — memory protection changes

## PE Import Analysis — What EXENS CANNOT Do (Critical)
- ❌ `NtReadVirtualMemory` / `NtWriteVirtualMemory` — no memory hooks
- ❌ `CreateToolhelp32Snapshot` / `Process32First/Next` — no process enumeration
- ❌ `NtQuerySystemInformation` — no system-wide handle scanning
- ❌ `CheckRemoteDebuggerPresent` — no remote debug checks
- ❌ `NtQueryObject` — no handle type enumeration
- ❌ `SetWindowsHookEx` — no global hooks
- ❌ `ObRegisterCallbacks` — no kernel callbacks

## What EXENS CANNOT Detect (Confirmed Gaps)
1. **Wallhack/ESP** — officially acknowledged: uses data already sent to client
2. **Aimbot** — relies on statistical detection, not client-side prevention
3. **External RPM reads** — no syscall hooks, no handle scanning
4. **Transparent overlay windows** — EnumWindows is for own UI only

## External Cheat Safety Assessment
| Operation | Safety |
|-----------|--------|
| OpenProcess PROCESS_VM_READ | ✅ Safe |
| ReadProcessMemory | ✅ Safe |
| D3D11 overlay window | ✅ Safe |
| JVM heap reading via RPM | ✅ Safe |
| ImGui on separate overlay | ✅ Safe |

## Precautions Required
- ⚠️ Don't name process/window with "hack"/"cheat"/"inject"
- ⚠️ Don't modify game files
- ⚠️ Don't inject DLLs into game process
- ⚠️ Humanize aimbot heavily (statistical analysis)
- ⚠️ Don't attempt speed/fly/teleport (server-validated)

## AC Tier Comparison
| Feature | EXENS | EAC | BattlEye | Vanguard |
|---------|-------|-----|----------|---------|
| Kernel driver | ❌ | ✅ | ✅ | ✅ |
| Handle scanning | ❌ | ✅ | ✅ | ✅ |
| NtRVM hooks | ❌ | ✅ | ✅ | ✅ |
| Overlay detection | ❌ | ✅ | ✅ | ✅ |

**Community tier: 2-3** (below EAC/BE/Vanguard)
