#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-game\src\physics\manifold.rs
namespace stalzoner_sdk::sr_game_physics_manifold {

struct PhysicsManifold {
    uint8_t pad_00[0x4]; // +0x0
    double f_4; // +0x4
    double f_c; // +0xc
    vec128 f_14; // +0x14
    double f_24; // +0x24
    uint8_t pad_01[0x4]; // +0x2c
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x10]; // +0x58
    vec128 f_68; // +0x68
    uint8_t pad_03[0xc]; // +0x78
    double f_84; // +0x84
    float f_8c; // +0x8c
    vec128 f_90; // +0x90
    uint8_t pad_04[0x14]; // +0xa0
    vec128 f_b4; // +0xb4
    uint8_t pad_05[0x44]; // +0xc4
    float f_108; // +0x108
    double f_10c; // +0x10c
    vec128 f_114; // +0x114
    uint8_t pad_06[0x14]; // +0x124
    float f_138; // +0x138
    float f_13c; // +0x13c
    float f_140; // +0x140
    float f_144; // +0x144
    uint8_t pad_07[0x44]; // +0x148
    vec128 f_18c; // +0x18c
    vec128 f_19c; // +0x19c
    vec128 f_1ac; // +0x1ac
    vec128 f_1bc; // +0x1bc
};

// Functions
constexpr uint32_t fn_3690dd0 = 0x3690dd0u; // size=1269 AOB: 41 56 56 57 53 48 81 EC A8 00 00 00 44 0F 29 AC 24 90 00 00 00 44 0F 29 A4 24 80 00 00 00 44 0F
constexpr uint32_t fn_36912d0 = 0x36912d0u; // size=2446 AOB: 41 57 41 56 56 57 53 48 81 EC 90 02 00 00 44 0F 29 BC 24 80 02 00 00 44 0F 29 B4 24 70 02 00 00

} // namespace stalzoner_sdk::sr_game_physics_manifold
