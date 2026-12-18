#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\collision\mod.rs
namespace stalzoner_sdk::sr_world_collision_mod {

struct CollisionMod {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    vec128 f_8; // +0x8
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x30]; // +0x30
    uint64_t f_60; // +0x60
    uint8_t pad_03[0x38]; // +0x68
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x8]; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_05[0x8]; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_06[0x10]; // +0xd0
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_07[0x20]; // +0xf0
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_08[0x40]; // +0x120
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
};

// Functions
constexpr uint32_t fn_3c59e20 = 0x3c59e20u; // size=2053 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 40 48 89 CE 4C 8B 92 C8 00 00 00 44 89 C1 81 E1 FF 0F 00
constexpr uint32_t fn_3c5a630 = 0x3c5a630u; // size=589 AOB: 41 56 56 57 55 53 48 83 EC 70 44 89 CD 44 89 C3 49 89 D6 48 89 CE 8B BC 24 C0 00 00 00 48 89 D1
constexpr uint32_t fn_3c5a880 = 0x3c5a880u; // size=368 AOB: 41 56 56 57 53 48 83 EC 38 44 89 CB 44 89 C7 89 D6 49 89 CE E8 ?? ?? ?? ?? 4D 8B 8E C8 00 00 00
constexpr uint32_t fn_3c5b410 = 0x3c5b410u; // size=551 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 44 89 CB 44 89 C7 89 D6 49 89 CC E8 3D

} // namespace stalzoner_sdk::sr_world_collision_mod
