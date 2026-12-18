# ESP-test — Analysis Pass 2

## Source added

- `EXENS-WEAKPOINTS.md` — full text provided.
- `stalzone_rust/logs/` — file names only; URL fetch failed, contents not readable.

## Verified facts from EXENS-WEAKPOINTS.md

### Proven and usable

| # | Fact | Proof |
|---|---|---|
| 1 | EXENS service is `LocalSystem`, `DEMAND_START`, named `exens` | `DYNAMIC.md` §1–2, `sc query exens`, PID 6292 |
| 2 | Service enumerates drivers **0 times**; `K32EnumDeviceDrivers` is in `stalzoner.exe` | `DYNAMIC.md` §7, string at `0x4a8e73d` |
| 3 | Process list exists in plaintext in service heap **before encryption** | `container_sample/s40_512.bin`, `paths=2 unique=2 key_blocks=3` |

### Proven and closed (do not build on these)

| # | Fact | Consequence |
|---|---|---|
| 4 | `ReadProcessMemory` on game → **error 5**; `DebugActiveProcess` → `0xC0000022`; `EnumProcessModulesEx` → **5** | External RPM ESP is dead. Game is held by `EasyAntiCheat_EOS`. |
| 5 | Overlay **is scanned** — `PacketOverlayDetection`, `PacketCBSwapBuffersCheat`, `PacketBCListWindowsRequest` → `PacketCBFoundOpenedWindow` | Overlay detection is active on the game side. |
| 6 | `classes.jar` offline read: 63 211 entries, **0** `CA FE BA BE` | No plaintext class files. Offline Java class reading is dead. |
| 7 | Renderer is **DX12**, not OpenGL — `dxcompiler.dll`, adapter `Dx12`, surface `Rgba8Unorm`, present mode `Fifo` | Old OpenGL/`wglSwapBuffers` plans are dead on this build. |
| 8 | DLL offsets (`jvm.dll+0x33E3320`, etc.) are **stale** — build from 2026-09-27, diagnostic gives up at phase 4/6, cites 19.09 class rename | Treat as method reference, not a table. Re-dump required. |

### Open — decides the whole ESP

| # | Question | Current status |
|---|---|---|
| 9 | Does the game JVM accept `JAVA_TOOL_OPTIONS` / `-javaagent` from the environment? | **Untested.** `jvm.dll` and `stalzone.exe` are packed — zero baseline strings. `jvmdump/probe.ps1` exists to answer it. |
| 10 | Pipe handshake: X25519 derive never observed live — 5 windows, `hits: 0`, positive control works | Pipe carries telemetry, not entity data. Not the path to ESP. |
| 11 | Container record layout at 512 B — 8 layouts still fit, step to 4096 B never taken | Cheapest open item; needs one live run. |

### The one-line summary (verbatim from the doc)

> Three things are proven and usable: the service's privilege level, its zero-enumeration design, and the plaintext container in its heap. Two things are proven and closed: RPM on the game, and offline reading of `classes.jar`. One thing decides the whole ESP: whether the game's JVM accepts an option from the environment. That is one launch to answer.

## What the logs folder names tell us

| File | Inferred role | Why it matters |
|---|---|---|
| `client.log` / `client-0.log` / `client-1.log` | Rust client runtime log | Confirms DX12 renderer, EAC/EOS init, module load order |
| `netcode.log` / `netcode-0.log` / `netcode-1.log` | Network layer | Shows EAC/EOS packet flow, server handshake |
| `watchdog.log` / `watchdog-0.log` / `watchdog-1.log` | Watchdog process | Likely EXENS/EAC heartbeat; detection surface |
| `assets_exceptions.log` | Asset loading errors | Client file integrity path |
| `translation_errors.log` | Localization noise | Low value |
| `.rotation.lock` | Log rotation lock | Operational, low value |

The `-0` / `-1` suffixes suggest per-instance or per-session rotation. `client.log` is the first read.

## Conclusions

1. **EXENS-WEAKPOINTS.md closes the external-RPM path.** Error 5 on `ReadProcessMemory`, `0xC0000022` on debug attach, error 5 on `EnumProcessModulesEx`. The game is held by `EasyAntiCheat_EOS`. Any plan built on external RPM is dead.

2. **Overlay is detected on the game side.** `PacketOverlayDetection` and `PacketCBSwapBuffersCheat` are in the game registry. A naive overlay window or swap-chain hook will be seen.

3. **Renderer is DX12.** Old OpenGL plans are dead. Any overlay must account for DX12 present chain, not `wglSwapBuffers`.

4. **`classes.jar` is fully compressed — no plaintext class files.** Offline Java class extraction is dead. The JVM path, if it exists, is runtime-only.

5. **The deciding question is environment-based JVM option injection.** If `JAVA_TOOL_OPTIONS` / `-javaagent` reaches the game JVM, that is the door. `jvmdump/probe.ps1` exists. One launch answers it.

6. **The container plaintext in service heap is real but not yet parsed.** 8 layouts fit at 512 B. This is a service-side artifact, not game entity data — but it may leak process paths and keys.

7. **`stalzone_rust/logs` is the next read.** `client.log` and `netcode.log` will show EAC/EOS init and packet flow. Without contents, the EAC branch status is unknown.

8. **The UC article remains non-transferable.** Nothing in the weakpoints doc supports a Wine/Proton proxy. The game is held by EAC on Windows, not offloaded to Linux.

## Open questions — need file contents

- `stalzone_rust/logs/client.log` — EAC/EOS init, renderer confirmation, module load order.
- `stalzone_rust/logs/netcode.log` — EAC/EOS packet flow, server handshake.
- `stalzone_rust/logs/watchdog.log` — heartbeat/detection surface.
- `jvmdump/probe.ps1` — what it probes and what result counts as "door open".
- `stalzone_rust/EOSSDK-Win64-Shipping.dll` export list — which of the 8 EOS AntiCheat functions are imported.