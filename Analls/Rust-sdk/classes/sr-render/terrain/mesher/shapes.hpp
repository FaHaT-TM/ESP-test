#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\mesher\shapes.rs
namespace stalzoner_sdk::sr_render_terrain_mesher_shapes {

struct TerrainMesherShapes {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x58]; // +0x10
    double f_68; // +0x68
    vec128 f_70; // +0x70
    uint8_t pad_02[0x8]; // +0x80
    uint32_t f_88; // +0x88
    uint32_t f_8c; // +0x8c
    uint64_t f_90; // +0x90
    uint8_t pad_03[0x8]; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_04[0x20]; // +0xb0
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_05[0x20]; // +0xe0
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint8_t pad_06[0xd00]; // +0x110
    uint32_t f_e10; // +0xe10
    uint8_t pad_07[0xc]; // +0xe14
    uint64_t f_e20; // +0xe20
    uint64_t f_e28; // +0xe28
    uint64_t f_e30; // +0xe30
};

// Functions
constexpr uint32_t fn_3abe900 = 0x3abe900u; // size=16700 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 44 0F 29 BC 24 60 01 00 00 44 0F 29 B4
constexpr uint32_t fn_3ac65c0 = 0x3ac65c0u; // size=1915 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC A8 01 00 00 66 44 0F 29 BC 24 90 01 00 00 66 44 0F 29 B4 24
constexpr uint32_t fn_3ac6d40 = 0x3ac6d40u; // size=369 AOB: 56 57 53 48 83 EC 20 45 31 D2 41 81 F9 FF 00 00 00 0F 87 ?? ?? ?? ?? 8B 44 24 60 45 89 C3 41 C1

} // namespace stalzoner_sdk::sr_render_terrain_mesher_shapes
