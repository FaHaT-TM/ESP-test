#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\graph\music.rs
namespace stalzoner_sdk::sr_anim_graph_music {

struct GraphMusic {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
};

// Functions
constexpr uint32_t fn_70e5f0 = 0x70e5f0u; // size=5064 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 44 0F 29 B4 24 B0 00 00 00 44 0F 29 AC

} // namespace stalzoner_sdk::sr_anim_graph_music
