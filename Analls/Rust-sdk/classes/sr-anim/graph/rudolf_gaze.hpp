#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\graph\rudolf_gaze.rs
namespace stalzoner_sdk::sr_anim_graph_rudolf_gaze {

struct GraphRudolfGaze {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x20]; // +0x48
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_04[0x50]; // +0x78
    uint64_t f_c8; // +0xc8
};

// Functions
constexpr uint32_t fn_70a2f0 = 0x70a2f0u; // size=892 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 44 0F 29 BC 24 B0 00 00 00 44 0F 29 B4
constexpr uint32_t fn_70ba40 = 0x70ba40u; // size=581 AOB: 56 57 53 48 83 EC 50 44 0F 29 44 24 40 0F 29 7C 24 30 0F 29 74 24 20 48 83 B9 D8 00 00 00 00 0F

} // namespace stalzoner_sdk::sr_anim_graph_rudolf_gaze
