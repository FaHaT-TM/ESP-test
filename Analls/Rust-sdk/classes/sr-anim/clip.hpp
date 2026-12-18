#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\clip.rs
namespace stalzoner_sdk::sr_anim_clip {

struct Clip {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_7181c0 = 0x7181c0u; // size=766 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 4C 89 C7 48 89 D3 48 89 CE 8B 05 42 5B

} // namespace stalzoner_sdk::sr_anim_clip
