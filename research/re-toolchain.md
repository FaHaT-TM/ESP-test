# STALCRAFT RE Toolchain

## Priority Order

### 1. jvm-dump-proxy (FIRST STEP)
- **What**: Proxy DLL (version.dll) placed in Java bin/ dir
- **How**: Hooks DefineClass at JNI level, dumps ALL decrypted classes to JVMDUMP/
- **Where**: github.com/ViRb3/jvm-dump-proxy
- **Place**: `STALCRAFT/bin_global/win64/java/bin/version.dll`
- **Note**: Archived Aug 2024, may need rebuild for Java 9

### 2. Recaf 4.x (LIVE BROWSING)
- **What**: Attaches to live JVM via Attach API
- **How**: Browse all loaded classes, edit+hot-swap, rename obfuscated members
- **Where**: github.com/Col-E/Recaf
- **Use**: Connect to STALCRAFT's javaw.exe PID, browse entity/player/world classes

### 3. CFR Decompiler (BATCH ANALYSIS)
- **What**: Java decompiler, handles modern Java well
- **How**: Batch decompile dumped classes for grep/search
- **Use**: After jvm-dump-proxy dumps classes, decompile all 57k for pattern search

### 4. RenderDoc (VIEW MATRIX)
- **What**: Frame capture + pipeline state inspection
- **How**: Launch javaw.exe through RenderDoc, capture frame, inspect uniforms
- **Use**: Find glUniformMatrix4fv calls, extract view/projection matrix values
- **Note**: Supports LWJGL/OpenGL 3.2+ core profile

### 5. jattach (RUNTIME UTILITIES)
- **What**: Lightweight native CLI for JVM commands
- **How**: Send commands (load, dumpheap, threaddump, inspectheap) without JDK
- **Where**: github.com/jattach/jattach

### 6. sc-file (ASSET EXTRACTION)
- **What**: Converts STALCRAFT proprietary assets
- **How**: .mcsb→.obj, .ol→.dds, .mic→.png, .mdat→.mca
- **Where**: github.com/onejeuu/sc-file

## Key Insight
ALL Java classloaders must call ClassLoader.defineClass() with UNENCRYPTED bytecode.
Interception point: Java_java_lang_ClassLoader_defineClass1 in java.dll.
The encryption is fundamentally defeatable at this boundary.

## Targets After Class Dump
1. Entity list class — look for ArrayList/HashMap of game objects
2. Player class — position (Vec3), health, armor, weapon, faction
3. World/Scene class — entity manager, local player reference
4. Camera class — view matrix, position, angles
5. Inventory class — items, rarity, quantity
6. Network packet classes — entity update structures

## Alternative: Compute View Matrix
If player position + view angles are found in heap, we can COMPUTE the view
matrix with standard linear algebra rather than hooking GL.
