#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\graph\instance.rs
namespace stalzoner_sdk::sr_anim_graph_instance {

struct GraphInstance {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x4]; // +0x18
    uint32_t f_1c; // +0x1c
    uint8_t pad_03[0x98]; // +0x20
    uint64_t f_b8; // +0xb8
    uint8_t pad_04[0x68]; // +0xc0
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_05[0x10]; // +0x138
    uint64_t f_148; // +0x148
    uint8_t pad_06[0x50]; // +0x150
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
};

// Functions
constexpr uint32_t fn_6b60a0 = 0x6b60a0u; // size=625 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 4C 8B 79 10 4D 85 FF 0F 84 ?? ?? ?? ?? 4C 8B 61

} // namespace stalzoner_sdk::sr_anim_graph_instance
