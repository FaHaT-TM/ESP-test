#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\collision\carpenter.rs
namespace stalzoner_sdk::sr_world_collision_carpenter {

struct CollisionCarpenter {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint8_t pad_02[0x70]; // +0x30
    uint64_t f_a0; // +0xa0
    uint8_t pad_03[0x8]; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_04[0x8]; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_05[0x10]; // +0xd0
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_06[0x20]; // +0xf0
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_07[0x30]; // +0x120
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
};

// Functions
constexpr uint32_t fn_3c71610 = 0x3c71610u; // size=2776 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 0F 29 BC 24 A0 00 00 00 0F 29 B4 24 90
constexpr uint32_t fn_3c720f0 = 0x3c720f0u; // size=1275 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 02 00 00 44 0F 29 B4 24 B0 02 00 00 44 0F 29 AC
constexpr uint32_t fn_3c75220 = 0x3c75220u; // size=335 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 44 89 CE 4D 89 C7 41 89 D4 48 89 CB 8B BC 24 D8
constexpr uint32_t fn_3c75370 = 0x3c75370u; // size=967 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 80 00 00 00 44 0F 29 5C 24 70 44 0F 29 54 24 60 44 0F 29
constexpr uint32_t fn_3c75930 = 0x3c75930u; // size=3560 AOB: 41 57 41 56 56 57 55 53 48 83 EC 28 44 89 CD 89 D3 48 89 CE 44 8B B4 24 88 00 00 00 44 8B BC 24

} // namespace stalzoner_sdk::sr_world_collision_carpenter
