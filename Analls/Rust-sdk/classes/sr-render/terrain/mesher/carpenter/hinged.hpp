#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\mesher\carpenter\hinged.rs
namespace stalzoner_sdk::sr_render_terrain_mesher_carpenter_hinged {

struct TerrainMesherCarpenterHinged {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0xe]; // +0x2
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint32_t f_30; // +0x30
    uint8_t pad_02[0x54]; // +0x34
    uint32_t f_88; // +0x88
    uint32_t f_8c; // +0x8c
    uint8_t pad_03[0x4]; // +0x90
    uint32_t f_94; // +0x94
    uint8_t pad_04[0x8]; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_05[0x788]; // +0xa8
    double f_830; // +0x830
    uint8_t pad_06[0x8]; // +0x838
    uint64_t f_840; // +0x840
    uint32_t f_848; // +0x848
    uint8_t pad_07[0x56c]; // +0x84c
    uint64_t f_db8; // +0xdb8
    uint8_t pad_08[0x60]; // +0xdc0
    uint64_t f_e20; // +0xe20
    uint64_t f_e28; // +0xe28
    uint64_t f_e30; // +0xe30
    uint8_t pad_09[0x90]; // +0xe38
    vec128 f_ec8; // +0xec8
    vec128 f_ed8; // +0xed8
    vec128 f_ee8; // +0xee8
    uint8_t pad_10[0x109]; // +0xef8
    uint8_t f_1001; // +0x1001
    uint8_t pad_11[0x1]; // +0x1002
    uint8_t f_1003; // +0x1003
};

// Functions
constexpr uint32_t fn_3b4a610 = 0x3b4a610u; // size=2198 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 44 0F 29 A4 24 20 01 00 00 66 44 0F 29

} // namespace stalzoner_sdk::sr_render_terrain_mesher_carpenter_hinged
