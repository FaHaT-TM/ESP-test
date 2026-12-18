#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\profiling\tracing_bridge.rs
namespace stalzoner_sdk::sr_core_profiling_tracing_bridge {

struct ProfilingTracingBridge {
    uint8_t pad_00[0xc]; // +0x0
    uint32_t f_c; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x30]; // +0x30
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
};

// Functions
constexpr uint32_t fn_3605e60 = 0x3605e60u; // size=565 AOB: 41 56 56 57 53 48 81 EC 98 00 00 00 B9 10 00 00 00 BA 08 00 00 00 E8 ?? ?? ?? ?? 48 89 C6 44 8B
constexpr uint32_t fn_36060a0 = 0x36060a0u; // size=194 AOB: 56 48 83 EC 40 8B 05 ?? ?? ?? ?? 65 48 8B 0C 25 58 00 00 00 48 8B 04 C1 48 8D B0 00 A0 00 00 0F
constexpr uint32_t fn_3606170 = 0x3606170u; // size=356 AOB: 56 57 53 48 83 EC 60 48 8B 32 48 8B 05 ?? ?? ?? ?? B3 01 48 83 F8 02 75 27 E8 ?? ?? ?? ?? 85 C0

} // namespace stalzoner_sdk::sr_core_profiling_tracing_bridge
