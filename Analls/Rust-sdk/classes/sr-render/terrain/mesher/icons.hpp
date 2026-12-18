#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\mesher\icons.rs
namespace stalzoner_sdk::sr_render_terrain_mesher_icons {

struct TerrainMesherIcons {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x18]; // +0x20
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x58]; // +0x48
    uint64_t f_a0; // +0xa0
};

// Functions
constexpr uint32_t fn_3a352a0 = 0x3a352a0u; // size=368 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 89 CD 4C 8B 22 4C 8B 6A 08 4D 89 EF 4D 29 E7

} // namespace stalzoner_sdk::sr_render_terrain_mesher_icons
