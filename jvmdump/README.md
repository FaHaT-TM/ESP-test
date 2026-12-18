# jvmdump — in-process class and field capture, no native code

Target: STALZONE's Java runtime (`runtime\stalcraft\win64\java\bin\server\jvm.dll`, 32.1 MB),
launched by `stalzone.exe` with `classes.jar` (130.6 MB, 63 211 entries) and `libs.jar` (83 MB).

## Why this exists

The game's class archives are on disk and useless: every entry is deflated, then
encrypted. A full scan of all 63 211 entries in `classes.jar` finds **zero** that
start with `CA FE BA BE`; the only plaintext members are 58 bundled zstd C sources
and an empty `package-info.class`. Fields are hashed too, and the JVM that would
reveal them is packed — no readable strings at all in `jvm.dll` or `stalzone.exe`.

So there are three ways to learn the entity layout:

| Route | Cost | State |
|---|---|---|
| `OpenProcess` + `ReadProcessMemory` on the game | trivial | blocked, error 5, see `DYNAMIC.md` §7 |
| native module inside the process, DR hooks + VEH | high | works (`StalcraftESP9.dll`), and is exactly what four EXENS packages look for |
| **this agent** — plain Java, loaded by the JVM itself | low | no handle, no native code, no modified game file |

The agent never touches `stalzoner.exe`. It runs inside the JVM the game already
started, because `-javaagent` is an option of the runtime, not of the process it
lives in.

## What it produces

| File | Content | What it buys |
|---|---|---|
| `classes/<obf.name>.class` | class bytes as the JVM's parser receives them, after the archive decryption | real bytecode, decompilable by CFR/Recaf; class names stay hashed but the structure is complete |
| `classes-index.tsv` | every loaded class, every declared field, with `Unsafe.objectFieldOffset` | **the field offsets directly** — no `getfield`/`putfield` reading needed |
| `summary.txt` | class count, field count, `java.version`, `java.vm.name`, `java.class.path` | tells you which JVM build you actually got |
| `heap.hprof` (opt) | live heap, live objects only | object graph, entity collections, array-of-entity layout |
| `agent.log` | heartbeat, counts, failures | proves the agent ran inside the JVM |

`classes-index.tsv` is the important one. An ESP needs `player + 0x30 = Vec3`.
The DLL recovered that number by decoding `getfield` operands; `objectFieldOffset`
returns the same number from inside the VM in one call, with the field name next
to it. 40 000 classes produce a few hundred thousand rows, all of them exact.

## Build

```
powershell -ExecutionPolicy Bypass -File jvmdump\Build.ps1
```

Uses `ghidra\jdk11\jdk-11.0.33.1+1` (already in the workspace). `--release 11`, `-Xlint:all`, zero warnings.
Output `jvmdump\jvmdump.jar`, plus a manifest with `Premain-Class`,
`Agent-Class`, `Can-Retransform-Classes: true`.

## Door test first

```
powershell -ExecutionPolicy Bypass -File jvmdump\probe.ps1
```

It sets `JAVA_TOOL_OPTIONS=-Xlog:gc*:file=...` and waits for the file. Start the
game from that shell. A gc log appears → the JVM parses environment options, and
the agent route is live. Nothing appears after 10 minutes → the launcher scrubs
the environment or the JVM's option parser was cut, and this route is closed.
Run this before anything else: it costs one launch and it decides the plan.

## Capture

```
powershell -ExecutionPolicy Bypass -File jvmdump\run.ps1 -Out C:\ofx_jvmdump
```

Then: start the game, stand in the world with players and mutants loaded, and

```
New-Item C:\ofx_jvmdump\go
```

The script waits for `READY` in `agent.log`, then prints `summary.txt`.

Options, all appended after `=` and separated by `;`:

| Key | Default | Meaning |
|---|---|---|
| `out` | `C:\ofx_jvmdump` | output root; no spaces |
| `delay` | `0` | seconds before the dump, `0` = wait for the `go` file |
| `hprof` | `0` | `1` writes `heap.hprof`, live objects only |
| `retrans` | `0` | `1` retransforms already-loaded classes to capture their bytes |
| `include` | empty | comma list, class-name substring match |
| `exclude` | empty | comma list, prefix match, on top of the JDK prefixes |

`include=exbo,entity,player` cuts the class dump from ~63 000 files to the ones
that matter. `hprof=1` on a live world is 1–4 GB; check free space first.

## Failure modes, mapped

| Symptom | Cause | Fix |
|---|---|---|
| no `agent.log` at all | `JAVA_TOOL_OPTIONS` never reached the JVM | `probe.ps1`; if that fails the route is closed |
| `agent.log` has `agent up` and nothing else | trigger never fired | `New-Item ...\go`, or use `-Delay` |
| `unsafe=False` in `summary.txt` | `sun.misc.Unsafe` refused | run with `JAVA_TOOL_OPTIONS` including `--add-opens=java.base/jdk.internal.misc=ALL-UNNAMED`; offsets fall back to `?` |
| `hprof failed` | not enough free space, or path has spaces | move `-Out` to a drive with room |
| game refuses to start | launcher rejects the modified environment | nothing to save: the agent is not the problem, the environment is checked |
| class dump empty, index full | classes loaded before `premain` | `-Retrans 1` |

## What this does not do

- Does not modify bytecode. The transformer returns `null` on every class.
- Does not open a handle to the game, does not read its memory, does not inject.
- Does not survive a check that looks for extra JVM options in the environment or
  an unexpected jar on the class path. That risk is real and is the reason
  `probe.ps1` exists: a gc log producing file is a much cheaper way to find out
  than a ban.
- Does not give live positions. It gives the layout; reading live values still
  needs code inside the process — which is the DLL's job, with a field table that
  is now measured rather than guessed.

## Next after a successful capture

1. `classes-index.tsv` → find classes whose field set looks like `Vec3 + health +
   name`, keyed by the `String` field the DLL documented at `+0x20`.
2. `classes/*.class` → CFR batch decompile, grep for the entity update packet
   handlers named in `EXENS.md` §2.2.
3. `heap.hprof` → the entity container (`ArrayList` / `HashMap` field of the world
   class), giving the collection type and the element stride.
