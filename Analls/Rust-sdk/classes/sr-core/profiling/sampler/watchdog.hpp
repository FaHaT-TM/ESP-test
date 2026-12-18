#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\profiling\sampler\watchdog.rs
namespace stalzoner_sdk::sr_core_profiling_sampler_watchdog {

struct ProfilingSamplerWatchdog {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_01[0xbb0]; // +0x50
    uint64_t f_c00; // +0xc00
    uint64_t f_c08; // +0xc08
    uint64_t f_c10; // +0xc10
    double f_c18; // +0xc18
    uint64_t f_c20; // +0xc20
    uint32_t f_c28; // +0xc28
};

// Functions
constexpr uint32_t fn_3626f60 = 0x3626f60u; // size=378 AOB: 56 57 53 48 83 EC 20 0F B6 05 1A 5D 79 01 66 90 A8 01 0F 85 ?? ?? ?? ?? 44 8D 40 01 F0 44 0F B0
constexpr uint32_t fn_36270e0 = 0x36270e0u; // size=938 AOB: 56 57 53 48 83 EC 50 48 89 CE 8B 05 A8 5C 79 01 85 C0 0F 85 ?? ?? ?? ?? 48 8B 3D ?? ?? ?? ?? 8B

} // namespace stalzoner_sdk::sr_core_profiling_sampler_watchdog
