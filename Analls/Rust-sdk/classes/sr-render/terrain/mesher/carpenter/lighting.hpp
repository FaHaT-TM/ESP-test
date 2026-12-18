#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\mesher\carpenter\lighting.rs
namespace stalzoner_sdk::sr_render_terrain_mesher_carpenter_lighting {

struct TerrainMesherCarpenterLighting {
    uint8_t pad_00[0x18]; // +0x0
    vec128 f_18; // +0x18
    uint32_t f_28; // +0x28
    uint32_t f_2c; // +0x2c
    uint8_t pad_01[0xde0]; // +0x30
    uint32_t f_e10; // +0xe10
    uint32_t f_e14; // +0xe14
    uint8_t pad_02[0x8]; // +0xe18
    uint64_t f_e20; // +0xe20
    uint8_t pad_03[0xa0]; // +0xe28
    double f_ec8; // +0xec8
    double f_ed0; // +0xed0
    double f_ed8; // +0xed8
    double f_ee0; // +0xee0
    double f_ee8; // +0xee8
    double f_ef0; // +0xef0
    uint8_t pad_04[0x68]; // +0xef8
    vec128 f_f60; // +0xf60
    uint8_t pad_05[0x50]; // +0xf70
    vec128 f_fc0; // +0xfc0
};

// Functions
constexpr uint32_t fn_3aedc60 = 0x3aedc60u; // size=4070 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 66 44 0F 29 9C 24 10 02 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_render_terrain_mesher_carpenter_lighting
