#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\sickness.rs
namespace stalzoner_sdk::sr_world_gameobject_sickness {

struct GameobjectSickness {
    uint8_t pad_00[0x7]; // +0x0
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    float f_50; // +0x50
    uint32_t f_54; // +0x54
    float f_58; // +0x58
};

// Functions
constexpr uint32_t fn_3c8ade0 = 0x3c8ade0u; // size=1189 AOB: 41 57 41 56 56 57 53 48 81 EC 60 01 00 00 0F 29 BC 24 50 01 00 00 0F 29 B4 24 40 01 00 00 48 8B

} // namespace stalzoner_sdk::sr_world_gameobject_sickness
