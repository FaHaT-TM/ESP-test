#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\trace\bvh.rs
namespace stalzoner_sdk::sr_world_gameobject_trace_bvh {

struct GameobjectTraceBvh {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
};

// Functions
constexpr uint32_t fn_3c977e0 = 0x3c977e0u; // size=2094 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 44 0F 29 BC 24 50 01 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_world_gameobject_trace_bvh
