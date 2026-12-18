#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\profiling\sampler\mod.rs
namespace stalzoner_sdk::sr_core_profiling_sampler_mod {

struct ProfilingSamplerMod {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_35f9750 = 0x35f9750u; // size=522 AOB: 56 57 53 48 83 EC 30 48 83 FA 02 0F 82 ?? ?? ?? ?? 49 8B 00 44 8B 49 04 4C 8B 18 49 8B 43 10 4C
constexpr uint32_t fn_35f9f80 = 0x35f9f80u; // size=352 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 49 89 D3 49 D1 EB 49 01 D3 0F 84 ?? ?? ?? ?? 4D 8B 00 EB
constexpr uint32_t fn_35fb830 = 0x35fb830u; // size=1296 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 D6 48 89 CB 4C 8B A4 24 B0 00 00 00 48 83

} // namespace stalzoner_sdk::sr_core_profiling_sampler_mod
