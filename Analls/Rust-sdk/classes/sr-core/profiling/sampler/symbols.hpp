#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\profiling\sampler\symbols.rs
namespace stalzoner_sdk::sr_core_profiling_sampler_symbols {

struct ProfilingSamplerSymbols {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4a114c0u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_3607d00 = 0x3607d00u; // size=1405 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 48 89 4C 24 30 48 89 54 24 38 FF 15 F5
constexpr uint32_t fn_360d6f0 = 0x360d6f0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3E 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_core_profiling_sampler_symbols
