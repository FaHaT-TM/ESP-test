#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\mesher\carpenter\probuilder.rs
namespace stalzoner_sdk::sr_render_terrain_mesher_carpenter_probuilder {

struct TerrainMesherCarpenterProbuilder {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x4]; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    float f_28; // +0x28
    vec128 f_2c; // +0x2c
    uint8_t pad_02[0x24]; // +0x3c
    uint32_t f_60; // +0x60
    uint8_t pad_03[0x4]; // +0x64
    float f_68; // +0x68
    uint8_t pad_04[0x1c]; // +0x6c
    float f_88; // +0x88
    double f_8c; // +0x8c
    uint8_t pad_05[0xc]; // +0x94
    uint64_t f_a0; // +0xa0
    uint8_t pad_06[0x40]; // +0xa8
    double f_e8; // +0xe8
    float f_f0; // +0xf0
    uint8_t pad_07[0x54]; // +0xf4
    vec128 f_148; // +0x148
    uint8_t pad_08[0x138]; // +0x158
    uint64_t f_290; // +0x290
    uint8_t pad_09[0x40]; // +0x298
    uint64_t f_2d8; // +0x2d8
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint8_t pad_10[0x18]; // +0x2f0
    vec128 f_308; // +0x308
    vec128 f_318; // +0x318
    vec128 f_328; // +0x328
    vec128 f_338; // +0x338
    vec128 f_348; // +0x348
    uint8_t pad_11[0x1a0]; // +0x358
    uint64_t f_4f8; // +0x4f8
};

// Functions
constexpr uint32_t fn_22f10c0 = 0x22f10c0u; // size=3981 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 29 94 24 60

} // namespace stalzoner_sdk::sr_render_terrain_mesher_carpenter_probuilder
