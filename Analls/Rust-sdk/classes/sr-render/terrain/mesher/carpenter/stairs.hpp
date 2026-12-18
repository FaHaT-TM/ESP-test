#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\mesher\carpenter\stairs.rs
namespace stalzoner_sdk::sr_render_terrain_mesher_carpenter_stairs {

struct TerrainMesherCarpenterStairs {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint8_t pad_01[0x20]; // +0x70
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_02[0x28]; // +0xa8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_03[0x20]; // +0xe0
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint8_t pad_04[0x10]; // +0x110
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint8_t pad_05[0x10]; // +0x130
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint8_t pad_06[0x6f0]; // +0x150
    uint64_t f_840; // +0x840
    uint32_t f_848; // +0x848
    uint32_t f_84c; // +0x84c
    uint32_t f_850; // +0x850
    uint32_t f_854; // +0x854
    uint8_t pad_07[0x5]; // +0x858
    uint8_t f_85d; // +0x85d
    uint8_t pad_08[0x55a]; // +0x85e
    uint64_t f_db8; // +0xdb8
    uint8_t pad_09[0x50]; // +0xdc0
    uint32_t f_e10; // +0xe10
    uint32_t f_e14; // +0xe14
    uint8_t pad_10[0x8]; // +0xe18
    uint64_t f_e20; // +0xe20
    uint64_t f_e28; // +0xe28
    uint64_t f_e30; // +0xe30
    uint8_t pad_11[0x60]; // +0xe38
    vec128 f_e98; // +0xe98
    vec128 f_ea8; // +0xea8
    vec128 f_eb8; // +0xeb8
    vec128 f_ec8; // +0xec8
    vec128 f_ed8; // +0xed8
    double f_ee8; // +0xee8
    double f_ef0; // +0xef0
    uint8_t pad_12[0x10b]; // +0xef8
    uint8_t f_1003; // +0x1003
};

// Functions
constexpr uint32_t fn_3ae7880 = 0x3ae7880u; // size=7401 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 44 0F 29 9C 24 E0 01 00 00 44 0F 29 94

} // namespace stalzoner_sdk::sr_render_terrain_mesher_carpenter_stairs
