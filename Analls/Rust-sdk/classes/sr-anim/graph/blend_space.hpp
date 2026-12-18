#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\graph\blend_space.rs
namespace stalzoner_sdk::sr_anim_graph_blend_space {

struct GraphBlendSpace {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_01[0x10]; // +0xa8
    uint64_t f_b8; // +0xb8
    uint8_t pad_02[0x8]; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_03[0x8]; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_04[0x20]; // +0xf0
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_05[0x30]; // +0x120
    uint64_t f_150; // +0x150
};

// Heap globals
constexpr uint32_t g_ptr_4dbcdb0 = 0x4dbcdb0u; // val=0x1cabe430000 xrefs=191

// Functions
constexpr uint32_t fn_68d170 = 0x68d170u; // size=1239 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 CB 48 8B BC 24 B0 00 00 00 4D 85 C9 0F 84
constexpr uint32_t fn_68f040 = 0x68f040u; // size=15668 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 04 00 00 44 0F 29 BC 24 60 04 00 00 44 0F 29 B4
constexpr uint32_t fn_698920 = 0x698920u; // size=9477 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 44 0F 29 A4 24 F0 00 00 00 44 0F 29 9C

} // namespace stalzoner_sdk::sr_anim_graph_blend_space
