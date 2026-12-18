#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\graph\bind.rs
namespace stalzoner_sdk::sr_anim_graph_bind {

struct GraphBind {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint8_t pad_02[0x1]; // +0x1c
    vec128 f_1d; // +0x1d
    uint8_t pad_03[0x3]; // +0x2d
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_04[0x80]; // +0x50
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_05[0x30]; // +0xe0
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
};

// Functions
constexpr uint32_t fn_724d00 = 0x724d00u; // size=5133 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 03 00 00 66 44 0F 7F 84 24 F0 02 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_anim_graph_bind
