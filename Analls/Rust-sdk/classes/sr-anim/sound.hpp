#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\sound.rs
namespace stalzoner_sdk::sr_anim_sound {

struct Sound {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    vec128 f_4; // +0x4
    uint8_t pad_02[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
};

// Functions
constexpr uint32_t fn_680a40 = 0x680a40u; // size=654 AOB: 56 57 53 48 83 EC 20 4C 8B 12 4D 85 D2 74 53 4C 3B 52 08 74 46 49 8D 42 40 48 89 02 F3 41 0F 10

} // namespace stalzoner_sdk::sr_anim_sound
