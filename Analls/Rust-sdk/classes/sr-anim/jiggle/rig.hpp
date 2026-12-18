#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\jiggle\rig.rs
namespace stalzoner_sdk::sr_anim_jiggle_rig {

struct JiggleRig {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_67e830 = 0x67e830u; // size=754 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 0F 29 74 24 50 4C 8B 3A 4C 8B 72 08 4D 39 F7 0F

} // namespace stalzoner_sdk::sr_anim_jiggle_rig
