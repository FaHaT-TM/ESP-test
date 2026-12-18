#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\profiler.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_profiler {

struct DevtoolsBridgeProfiler {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x2]; // +0xe
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x8]; // +0x20
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    uint8_t pad_03[0x28]; // +0x50
    uint64_t f_78; // +0x78
    uint8_t pad_04[0x58]; // +0x80
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t pad_05[0x48]; // +0xe8
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
};

// Functions
constexpr uint32_t fn_1e81560 = 0x1e81560u; // size=2974 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 4D 89 C6 48 89 D7 48 89 8C 24 B0 01 00
constexpr uint32_t fn_1e82100 = 0x1e82100u; // size=6301 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 04 00 00 0F 29 BC 24 00 04 00 00 0F 29 B4 24 F0

} // namespace stalzoner_sdk::sr_client_devtools_bridge_profiler
