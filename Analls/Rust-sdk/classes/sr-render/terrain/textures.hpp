#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\textures.rs
namespace stalzoner_sdk::sr_render_terrain_textures {

struct TerrainTextures {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint32_t f_48; // +0x48
    uint64_t f_4c; // +0x4c
    uint32_t f_54; // +0x54
    uint32_t f_58; // +0x58
    uint32_t f_5c; // +0x5c
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint32_t f_98; // +0x98
    uint64_t f_9c; // +0x9c
    uint32_t f_a4; // +0xa4
    uint32_t f_a8; // +0xa8
    uint32_t f_ac; // +0xac
    uint64_t f_b0; // +0xb0
    uint32_t f_b8; // +0xb8
    uint32_t f_bc; // +0xbc
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint32_t f_f0; // +0xf0
    uint64_t f_f4; // +0xf4
    uint32_t f_fc; // +0xfc
    uint32_t f_100; // +0x100
    uint32_t f_104; // +0x104
    uint64_t f_108; // +0x108
    uint32_t f_110; // +0x110
    uint32_t f_114; // +0x114
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint32_t f_128; // +0x128
    uint8_t pad_01[0x4]; // +0x12c
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint32_t f_148; // +0x148
    uint64_t f_14c; // +0x14c
    uint32_t f_154; // +0x154
    uint32_t f_158; // +0x158
    uint32_t f_15c; // +0x15c
    uint64_t f_160; // +0x160
    uint32_t f_168; // +0x168
    uint32_t f_16c; // +0x16c
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_02[0x8]; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
};

// Functions
constexpr uint32_t fn_3ae1370 = 0x3ae1370u; // size=617 AOB: 41 57 41 56 56 57 53 48 81 EC C0 00 00 00 4C 89 C7 48 89 D3 48 89 CE 4C 89 4C 24 48 4C 8D 05 CD
constexpr uint32_t fn_3ae1a60 = 0x3ae1a60u; // size=4182 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 48 89 CE 4C 8B AC 24 F0 02 00 00 4C 8B
constexpr uint32_t fn_3ae2ac0 = 0x3ae2ac0u; // size=567 AOB: 41 57 41 56 56 57 53 48 81 EC C0 00 00 00 44 89 CB 48 89 D7 48 89 CE 4C 89 44 24 48 4C 8D 05 7D
constexpr uint32_t fn_3ae3b50 = 0x3ae3b50u; // size=2311 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 49 89 CE 8B 9C 24 18 02 00 00 48 8B 84
constexpr uint32_t fn_3af00a0 = 0x3af00a0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 50 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_terrain_textures
