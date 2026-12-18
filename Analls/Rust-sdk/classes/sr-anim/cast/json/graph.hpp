#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\cast\json\graph.rs
namespace stalzoner_sdk::sr_anim_cast_json_graph {

struct CastJsonGraph {
    uint8_t pad_00[0x7]; // +0x0
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x8]; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_03[0x218]; // +0x38
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint8_t pad_04[0x50]; // +0x260
    uint64_t f_2b0; // +0x2b0
};

// Functions
constexpr uint32_t fn_6c2450 = 0x6c2450u; // size=4739 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 0F 29 BC 24 B0 00 00 00 0F 29 B4 24 A0

} // namespace stalzoner_sdk::sr_anim_cast_json_graph
