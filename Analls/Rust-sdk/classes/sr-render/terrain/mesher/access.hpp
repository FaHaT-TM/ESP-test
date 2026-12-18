#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\mesher\access.rs
namespace stalzoner_sdk::sr_render_terrain_mesher_access {

struct TerrainMesherAccess {
    uint8_t pad_00[0x8]; // +0x0
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x24]; // +0xc
    uint32_t f_30; // +0x30
    uint8_t pad_02[0x5c]; // +0x34
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_03[0x20]; // +0xa0
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_04[0x30]; // +0xd0
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint8_t pad_05[0x10]; // +0x110
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint8_t pad_06[0x10]; // +0x130
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint8_t pad_07[0x6f0]; // +0x150
    uint64_t f_840; // +0x840
    uint32_t f_848; // +0x848
    uint8_t pad_08[0x5d4]; // +0x84c
    uint64_t f_e20; // +0xe20
    uint64_t f_e28; // +0xe28
    uint64_t f_e30; // +0xe30
    uint8_t pad_09[0x90]; // +0xe38
    vec128 f_ec8; // +0xec8
    vec128 f_ed8; // +0xed8
    double f_ee8; // +0xee8
    double f_ef0; // +0xef0
    uint8_t pad_10[0x10b]; // +0xef8
    uint8_t f_1003; // +0x1003
    uint8_t f_1004; // +0x1004
};

// Functions
constexpr uint32_t fn_395b560 = 0x395b560u; // size=4369 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 66 44 0F 29 94 24 60 01 00 00 44 0F 29

} // namespace stalzoner_sdk::sr_render_terrain_mesher_access
