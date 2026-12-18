#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\grass.rs
namespace stalzoner_sdk::sr_render_terrain_grass {

struct TerrainGrass {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x18]; // +0x50
    vec128 f_68; // +0x68
    uint64_t f_78; // +0x78
    vec128 f_80; // +0x80
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_03[0x8]; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_04[0x8]; // +0xc0
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    uint64_t f_e8; // +0xe8
    vec128 f_f0; // +0xf0
    uint64_t f_100; // +0x100
    vec128 f_108; // +0x108
    uint64_t f_118; // +0x118
    vec128 f_120; // +0x120
    vec128 f_130; // +0x130
    uint8_t pad_05[0x8]; // +0x140
    vec128 f_148; // +0x148
    uint64_t f_158; // +0x158
    vec128 f_160; // +0x160
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_06[0x8]; // +0x190
    uint64_t f_198; // +0x198
    uint8_t pad_07[0x8]; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_08[0x38]; // +0x1b8
    uint64_t f_1f0; // +0x1f0
    uint8_t pad_09[0x10]; // +0x1f8
    uint64_t f_208; // +0x208
    uint8_t pad_10[0xf0]; // +0x210
    uint64_t f_300; // +0x300
};

// Heap globals
constexpr uint32_t g_ptr_4db2068 = 0x4db2068u; // val=0x1caa6370000 xrefs=28

// Functions
constexpr uint32_t fn_3a09110 = 0x3a09110u; // size=8435 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 1D 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 B4 24 90 1D

} // namespace stalzoner_sdk::sr_render_terrain_grass
