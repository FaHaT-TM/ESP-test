#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-game\src\physics\ccd.rs
namespace stalzoner_sdk::sr_game_physics_ccd {

struct PhysicsCcd {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    vec128 f_14; // +0x14
    vec128 f_24; // +0x24
    uint8_t pad_01[0x14]; // +0x34
    float f_48; // +0x48
    uint8_t pad_02[0xdc]; // +0x4c
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_03[0xa0]; // +0x138
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
};

// Functions
constexpr uint32_t fn_367b190 = 0x367b190u; // size=5366 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 BC 24 D0 03 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_game_physics_ccd
