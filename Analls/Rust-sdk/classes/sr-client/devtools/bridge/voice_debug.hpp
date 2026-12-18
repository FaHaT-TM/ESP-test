#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\voice_debug.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_voice_debug {

struct DevtoolsBridgeVoiceDebug {
    uint8_t pad_tail[0x8];
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46c1d48u; // size=8 align=8 drop=0x5e5320 methods=1

// Functions
constexpr uint32_t fn_83a840 = 0x83a840u; // size=1898 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 B4 24 D0 02 00 00 4C 8B 3A 4D 85
constexpr uint32_t fn_8c5970 = 0x8c5970u; // size=3878 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 4C 8D B4 24 10 02 00 00 4C 8B 02 48 8B

} // namespace stalzoner_sdk::sr_client_devtools_bridge_voice_debug
