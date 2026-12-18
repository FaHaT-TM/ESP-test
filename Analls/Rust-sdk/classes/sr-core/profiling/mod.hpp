#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\profiling\mod.rs
namespace stalzoner_sdk::sr_core_profiling_mod {

struct ProfilingMod {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
};

// Functions
constexpr uint32_t fn_20ff460 = 0x20ff460u; // size=399 AOB: 41 56 56 57 53 48 81 EC 88 00 00 00 8B 05 4E D9 CB 02 85 C0 0F 85 ?? ?? ?? ?? 0F B7 35 7F 8D CD
constexpr uint32_t fn_363b210 = 0x363b210u; // size=1866 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 0F 29 B4 24 A0 00 00 00 48 8B 01 0F B6

} // namespace stalzoner_sdk::sr_core_profiling_mod
