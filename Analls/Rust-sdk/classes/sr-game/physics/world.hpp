#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-game\src\physics\world.rs
namespace stalzoner_sdk::sr_game_physics_world {

struct PhysicsWorld {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x1a8]; // +0x30
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_03[0x2c]; // +0x1e8
    vec128 f_214; // +0x214
    uint8_t pad_04[0x4]; // +0x224
    float f_228; // +0x228
};

// Functions
constexpr uint32_t fn_109e520 = 0x109e520u; // size=471 AOB: 56 57 48 83 EC 58 44 0F 29 44 24 40 0F 29 7C 24 30 0F 29 74 24 20 48 89 CE F3 0F 59 0D 17 87 62

} // namespace stalzoner_sdk::sr_game_physics_world
