#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\profiler\stats.rs
namespace stalzoner_sdk::sr_client_devtools_profiler_stats {

struct DevtoolsProfilerStats {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint8_t pad_01[0x4]; // +0x2c
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_03[0xa0]; // +0x70
    uint32_t f_110; // +0x110
    uint32_t f_114; // +0x114
    uint64_t f_118; // +0x118
    uint8_t pad_04[0x8]; // +0x120
    uint64_t f_128; // +0x128
    vec128 f_130; // +0x130
    uint8_t pad_05[0x18]; // +0x140
    uint64_t f_158; // +0x158
    uint8_t pad_06[0x48]; // +0x160
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_07[0x50]; // +0x1b8
    float f_208; // +0x208
    float f_20c; // +0x20c
};

// Functions
constexpr uint32_t fn_2039b60 = 0x2039b60u; // size=2690 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 D6 48 89 CF 4C 8D 05 ?? ?? ?? ??
constexpr uint32_t fn_20e7460 = 0x20e7460u; // size=2497 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 0F 29 BC 24 B0 00 00 00 66 0F 7F B4 24
constexpr uint32_t fn_221e490 = 0x221e490u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 45 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_devtools_profiler_stats
