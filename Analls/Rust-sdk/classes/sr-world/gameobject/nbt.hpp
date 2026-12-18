#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\nbt.rs
namespace stalzoner_sdk::sr_world_gameobject_nbt {

struct GameobjectNbt {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_02[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_03[0xc]; // +0x30
    float f_3c; // +0x3c
    uint8_t pad_04[0x27c]; // +0x40
    uint32_t f_2bc; // +0x2bc
};

// Functions
constexpr uint32_t fn_2dc70f0 = 0x2dc70f0u; // size=9697 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 CB 4D 89 C5 48 89 D7 48 89 CD 4D

} // namespace stalzoner_sdk::sr_world_gameobject_nbt
