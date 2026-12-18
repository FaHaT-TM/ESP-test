#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\mesher\vegetation\leaves.rs
namespace stalzoner_sdk::sr_render_terrain_mesher_vegetation_leaves {

struct TerrainMesherVegetationLeaves {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    double f_10; // +0x10
    double f_18; // +0x18
    uint8_t pad_01[0x28]; // +0x20
    vec128 f_48; // +0x48
    uint8_t pad_02[0x10]; // +0x58
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    uint32_t f_88; // +0x88
    uint32_t f_8c; // +0x8c
    uint8_t pad_03[0x4]; // +0x90
    uint32_t f_94; // +0x94
    uint8_t pad_04[0xc]; // +0x98
    uint32_t f_a4; // +0xa4
    uint8_t pad_05[0x28]; // +0xa8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_06[0xd30]; // +0xe0
    uint32_t f_e10; // +0xe10
    uint32_t f_e14; // +0xe14
    uint8_t pad_07[0x8]; // +0xe18
    uint64_t f_e20; // +0xe20
    uint64_t f_e28; // +0xe28
    uint64_t f_e30; // +0xe30
};

// Functions
constexpr uint32_t fn_3ae9ec0 = 0x3ae9ec0u; // size=5744 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 66 44 0F 29 BC 24 50 02 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_render_terrain_mesher_vegetation_leaves
