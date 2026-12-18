#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\residency.rs
namespace stalzoner_sdk::sr_render_terrain_residency {

struct TerrainResidency {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0xa8]; // +0x30
    double f_d8; // +0xd8
    uint8_t pad_02[0x8]; // +0xe0
    double f_e8; // +0xe8
    uint8_t pad_03[0x40]; // +0xf0
    uint64_t f_130; // +0x130
    uint8_t pad_04[0x8]; // +0x138
    uint64_t f_140; // +0x140
    uint8_t pad_05[0x8]; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_06[0x40]; // +0x158
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_07[0x8]; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_08[0x8]; // +0x1d0
    uint64_t f_1d8; // +0x1d8
};

// Functions
constexpr uint32_t fn_3a98c40 = 0x3a98c40u; // size=3006 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 0F 29 BC 24 10 01 00 00 0F 29 B4 24 00

} // namespace stalzoner_sdk::sr_render_terrain_residency
