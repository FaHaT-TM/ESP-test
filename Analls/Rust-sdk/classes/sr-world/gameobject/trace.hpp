#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\trace.rs
namespace stalzoner_sdk::sr_world_gameobject_trace {

struct GameobjectTrace {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    float f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    uint64_t f_10; // +0x10
    double f_18; // +0x18
    float f_20; // +0x20
    vec128 f_24; // +0x24
    float f_34; // +0x34
    float f_38; // +0x38
    uint8_t pad_02[0x4]; // +0x3c
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_03[0x30]; // +0x58
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_04[0xe0]; // +0x98
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint8_t pad_05[0x250]; // +0x188
    vec128 f_3d8; // +0x3d8
    vec128 f_3e8; // +0x3e8
    vec128 f_3f8; // +0x3f8
    vec128 f_408; // +0x408
    uint8_t pad_06[0x620]; // +0x418
    uint64_t f_a38; // +0xa38
};

// Functions
constexpr uint32_t fn_1bd6e90 = 0x1bd6e90u; // size=3431 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 44 0F 29 BC 24 50 02 00 00 44 0F 29 B4
constexpr uint32_t fn_1c656e0 = 0x1c656e0u; // size=1956 AOB: 56 57 53 48 81 EC 80 01 00 00 44 0F 29 BC 24 70 01 00 00 44 0F 29 B4 24 60 01 00 00 44 0F 29 AC

} // namespace stalzoner_sdk::sr_world_gameobject_trace
