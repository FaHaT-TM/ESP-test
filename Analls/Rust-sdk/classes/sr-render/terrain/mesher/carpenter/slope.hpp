#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\mesher\carpenter\slope.rs
namespace stalzoner_sdk::sr_render_terrain_mesher_carpenter_slope {

struct TerrainMesherCarpenterSlope {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0xe]; // +0x2
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint32_t f_30; // +0x30
    uint8_t pad_02[0x8c]; // +0x34
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_03[0x708]; // +0xd0
    vec128 f_7d8; // +0x7d8
    vec128 f_7e8; // +0x7e8
    vec128 f_7f8; // +0x7f8
    uint8_t pad_04[0x38]; // +0x808
    uint64_t f_840; // +0x840
    uint32_t f_848; // +0x848
    uint8_t pad_05[0x5d4]; // +0x84c
    uint64_t f_e20; // +0xe20
    uint64_t f_e28; // +0xe28
    uint8_t pad_06[0x98]; // +0xe30
    vec128 f_ec8; // +0xec8
    vec128 f_ed8; // +0xed8
    vec128 f_ee8; // +0xee8
    uint8_t pad_07[0x10b]; // +0xef8
    uint8_t f_1003; // +0x1003
    uint8_t f_1004; // +0x1004
};

// Functions
constexpr uint32_t fn_3ae6010 = 0x3ae6010u; // size=325 AOB: 41 56 56 57 53 48 83 EC 38 48 8B B4 24 88 00 00 00 44 8B 9C 24 80 00 00 00 0F B6 81 5D 08 00 00
constexpr uint32_t fn_3bafe50 = 0x3bafe50u; // size=3336 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 44 0F 29 94 24 E0 00 00 00 44 0F 29 8C

} // namespace stalzoner_sdk::sr_render_terrain_mesher_carpenter_slope
