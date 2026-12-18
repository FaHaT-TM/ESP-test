#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\mesher\standard.rs
namespace stalzoner_sdk::sr_render_terrain_mesher_standard {

struct TerrainMesherStandard {
    uint8_t pad_00[0xc0]; // +0x0
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_01[0xd50]; // +0xd0
    uint64_t f_e20; // +0xe20
    uint64_t f_e28; // +0xe28
    uint64_t f_e30; // +0xe30
};

// Functions
constexpr uint32_t fn_3acfda0 = 0x3acfda0u; // size=436 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 40 44 89 CE 44 89 C3 89 D5 48 89 CF 44 8B B4 24 A0 00 00

} // namespace stalzoner_sdk::sr_render_terrain_mesher_standard
