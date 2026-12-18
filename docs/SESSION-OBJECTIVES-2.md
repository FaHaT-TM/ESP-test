# Session Objectives — Pass 2

## Current state (after EXENS-WEAKPOINTS.md)

- External RPM on game: **dead** (error 5, `0xC0000022`, error 5).
- Overlay detection: **active** (`PacketOverlayDetection`, `PacketCBSwapBuffersCheat`).
- Renderer: **DX12** (`dxcompiler.dll`, `Rgba8Unorm`, `Fifo`).
- `classes.jar`: **compressed**, no plaintext classes.
- JVM option injection: **untested** — the deciding question.
- Container in service heap: **plaintext, unparsed** — 8 layouts fit.

## Objective A — Answer the JVM question (highest priority)

**Why:** the weakpoints doc says this "decides the whole ESP." Everything else is either closed or secondary.

**How:**

1. Run `jvmdump/probe.ps1` — it exists in the repo. Capture output.
2. Check whether `JAVA_TOOL_OPTIONS` / `-javaagent` is honored by the game JVM.
3. If honored: a Java agent can instrument the game JVM from inside — read entity data from Java objects, no memory writes, no RPM.
4. If not honored: the JVM path is closed. Fall back to Objective C or D.

**Output:** one line — "JVM accepts env option: yes/no" — plus the probe log.

## Objective B — Parse the plaintext container (cheap, service-side)

**Why:** it is proven plaintext, unparsed, and cheap. It may leak process paths and keys, and it is the only proven service-side artifact.

**How:**

1. Take `container_sample/s40_512.bin` to 4096 bytes — the doc says the step to 4096 has never been taken.
2. Resolve the 8 layouts — determine record layout (nul/align/hdr ambiguity).
3. Run `tools/container_parse.py` with the 4096-byte sample.
4. Confirm or refute the `tag/u16` reading (currently a hypothesis).

**Output:** confirmed record layout, or a named reason why 8 layouts still fit.

## Objective C — Read the Rust client logs

**Why:** `client.log` and `netcode.log` will show EAC/EOS init and packet flow. Without them, the EAC branch status is unknown.

**How:**

1. Open `stalzone_rust/logs/client.log` — find EAC/EOS init lines, renderer confirmation, module load order.
2. Open `stalzone_rust/logs/netcode.log` — find EAC/EOS packet flow, server handshake.
3. Open `stalzone_rust/logs/watchdog.log` — find heartbeat/detection surface.
4. Cross-reference with `EXENS-WEAKPOINTS.md` §5 — 7 of 28 EOS AntiCheatClient functions in use.

**Output:** a table of EAC/EOS init events and packet types observed.

## Objective D — Assess the EOS stub path (Rust client)

**Why:** if the Rust client imports EOS AntiCheat exports and can be launched directly, stubbing `EOS_Platform_GetAntiCheatClientInterface` → NULL may disable the EAC branch.

**How:**

1. `dumpbin /exports stalzone_rust/EOSSDK-Win64-Shipping.dll` — list exports.
2. Check for: `EOS_Platform_GetAntiCheatClientInterface`, `EOS_AntiCheatClient_BeginSession`, `EOS_AntiCheatClient_AddNotifyMessageToServer`, `EOS_AntiCheatClient_AddNotifyClientIntegrityViolated`.
3. Check whether `stalzoner.exe` can be launched directly, bypassing `start_protected_game.exe` / EXENS launcher.
4. If direct launch works and EAC driver does not attach: build EOS stub payload.
5. If EAC driver attaches on direct launch: this path is blocked without kernel-level or DMA.

**Output:** export list + direct-launch test result.

## Objective E — DX12 overlay (if A, C, or D opens a data path)

**Why:** the renderer is DX12. Any overlay must hook the DX12 present chain, not `wglSwapBuffers`.

**How:**

1. Identify the present call — `IDXGISwapChain::Present` or `Present1`.
2. Hook it (MinHook or detour).
3. Render ESP in the present callback — boxes, skeletons, health bars.
4. Account for `PacketCBSwapBuffersCheat` — the game checks swap buffers. A naive hook will be seen.
5. Account for `PacketOverlayDetection` — the game enumerates windows. A separate overlay window will be seen.

**Output:** DX12 present hook + ESP render pass, with detection-surface notes.

## Priority order

| # | Objective | Cost | Decides |
|---|---|---|---|
| 1 | A — JVM option probe | One launch | The whole ESP path |
| 2 | C — Read logs | Minutes | EAC/EOS branch status |
| 3 | B — Container parse | One live run | Service-side artifact |
| 4 | D — EOS stub assessment | `dumpbin` + one launch | Rust client path |
| 5 | E — DX12 overlay | Build | Only after a data path exists |

## Blockers

- `stalzone_rust/logs/*` contents not readable — URL fetch failed.
- `jvmdump/probe.ps1` contents not provided.
- `EOSSDK-Win64-Shipping.dll` export list not provided.
- No confirmed direct-launch capability for Rust client.