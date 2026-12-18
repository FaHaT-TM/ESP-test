#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-game\src\environment\world.rs
namespace stalzoner_sdk::sr_game_environment_world {

struct EnvironmentWorld {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x18]; // +0x20
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x8]; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x10]; // +0x60
    uint64_t f_70; // +0x70
};

// Functions
constexpr uint32_t fn_3689e60 = 0x3689e60u; // size=978 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 78 4C 8B 71 70 49 83 3E 00 0F 85 ?? ?? ?? ?? 4C 89 C6 49 C7

} // namespace stalzoner_sdk::sr_game_environment_world
