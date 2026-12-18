#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\mesher\mod.rs
namespace stalzoner_sdk::sr_render_terrain_mesher_mod {

struct TerrainMesherMod {
    uint8_t pad_00[0x38]; // +0x0
    uint64_t f_38; // +0x38
    uint8_t f_40; // +0x40
    uint8_t f_41; // +0x41
    uint32_t f_42; // +0x42
    uint8_t pad_01[0xca]; // +0x46
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_02[0xc98]; // +0x120
    uint64_t f_db8; // +0xdb8
    uint8_t pad_03[0x60]; // +0xdc0
    uint64_t f_e20; // +0xe20
    uint64_t f_e28; // +0xe28
    uint64_t f_e30; // +0xe30
    uint8_t pad_04[0x60]; // +0xe38
    vec128 f_e98; // +0xe98
    vec128 f_ea8; // +0xea8
    vec128 f_eb8; // +0xeb8
    vec128 f_ec8; // +0xec8
    vec128 f_ed8; // +0xed8
    vec128 f_ee8; // +0xee8
    uint8_t pad_05[0x10b]; // +0xef8
    uint8_t f_1003; // +0x1003
};

// Functions
constexpr uint32_t fn_3adf030 = 0x3adf030u; // size=1178 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 44 89 CE 44 89 C7 89 D3 49 89 CE 44 8B A4 24 E0

} // namespace stalzoner_sdk::sr_render_terrain_mesher_mod
