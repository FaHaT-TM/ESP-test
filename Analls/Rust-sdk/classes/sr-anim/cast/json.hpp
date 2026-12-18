#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\cast\json.rs
namespace stalzoner_sdk::sr_anim_cast_json {

struct CastJson {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    uint8_t pad_03[0x8]; // +0x48
    uint64_t f_50; // +0x50
};

// Functions
constexpr uint32_t fn_707660 = 0x707660u; // size=3515 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC E8 ?? ?? ?? ?? 89 C8 48 89 D7 48 89 CE 48 C7 44 24 20 04 00

} // namespace stalzoner_sdk::sr_anim_cast_json
