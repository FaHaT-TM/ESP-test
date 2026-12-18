#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\gameobjects\cables\mod.rs
namespace stalzoner_sdk::sr_render_terrain_gameobjects_cables_mod {

struct TerrainGameobjectsCablesMod {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t f_3; // +0x3
    uint8_t pad_01[0xc]; // +0x4
    vec128 f_10; // +0x10
    uint8_t pad_02[0x10]; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_03[0x48]; // +0x68
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_04[0x8]; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint8_t pad_05[0x98]; // +0xf8
    uint32_t f_190; // +0x190
    uint8_t pad_06[0x2c]; // +0x194
    uint64_t f_1c0; // +0x1c0
    uint32_t f_1c8; // +0x1c8
    uint8_t pad_07[0x4]; // +0x1cc
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_08[0x24]; // +0x1e8
    uint32_t f_20c; // +0x20c
    uint8_t pad_09[0x68]; // +0x210
    uint64_t f_278; // +0x278
    uint32_t f_280; // +0x280
    uint8_t pad_10[0x4]; // +0x284
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint8_t pad_11[0x28]; // +0x2a0
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_12[0xd8]; // +0x2d8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_13[0x68]; // +0x3b8
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    uint8_t pad_14[0xfc]; // +0x430
    float f_52c; // +0x52c
    float f_530; // +0x530
    float f_534; // +0x534
    uint8_t pad_15[0x1878]; // +0x538
    uint64_t f_1db0; // +0x1db0
};

// Functions
constexpr uint32_t fn_3a438c0 = 0x3a438c0u; // size=2071 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 66 0F 7F B4 24 C0 00 00 00 4C 89 4C 24
constexpr uint32_t fn_3a44ae0 = 0x3a44ae0u; // size=2504 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 66 0F 7F B4 24 E0 00 00 00 4C 89 4C 24
constexpr uint32_t fn_3a45a20 = 0x3a45a20u; // size=5525 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 44 0F 29 BC 24 E0 02 00 00 44 0F 29 B4
constexpr uint32_t fn_3a64920 = 0x3a64920u; // size=1105 AOB: 56 57 53 48 81 EC 70 01 00 00 4C 89 C0 48 89 D7 48 89 CE 4C 89 84 24 C8 00 00 00 4C 89 8C 24 D0

} // namespace stalzoner_sdk::sr_render_terrain_gameobjects_cables_mod
