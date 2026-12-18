#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\graph\ik.rs
namespace stalzoner_sdk::sr_anim_graph_ik {

struct GraphIk {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    uint8_t pad_01[0xc]; // +0x14
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_68cc30 = 0x68cc30u; // size=1207 AOB: 56 48 81 EC C0 00 00 00 44 0F 29 BC 24 B0 00 00 00 44 0F 29 B4 24 A0 00 00 00 44 0F 29 AC 24 90

} // namespace stalzoner_sdk::sr_anim_graph_ik
