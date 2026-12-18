#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-gui\src\widgets\graph.rs
namespace stalzoner_sdk::sr_gui_widgets_graph {

struct WidgetsGraph {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_01[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint32_t f_70; // +0x70
    uint8_t pad_02[0x14]; // +0x74
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_03[0x8]; // +0x98
    uint32_t f_a0; // +0xa0
    double f_a4; // +0xa4
    vec128 f_ac; // +0xac
    uint8_t pad_04[0x4]; // +0xbc
    float f_c0; // +0xc0
    uint8_t pad_05[0x4]; // +0xc4
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_06[0x10]; // +0xd8
    uint64_t f_e8; // +0xe8
    uint32_t f_f0; // +0xf0
};

// Functions
constexpr uint32_t fn_36e48d0 = 0x36e48d0u; // size=3454 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 44 0F 29 BC 24 50 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_gui_widgets_graph
