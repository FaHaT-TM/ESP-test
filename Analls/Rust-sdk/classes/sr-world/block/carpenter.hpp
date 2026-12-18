#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\block\carpenter.rs
namespace stalzoner_sdk::sr_world_block_carpenter {

struct BlockCarpenter {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0xe]; // +0x2
    vec128 f_10; // +0x10
    uint32_t f_20; // +0x20
    uint32_t f_24; // +0x24
    uint8_t pad_02[0x8]; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x58]; // +0x48
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x68]; // +0xa8
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_05[0x30]; // +0x120
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint8_t pad_06[0x260]; // +0x160
    float f_3c0; // +0x3c0
};

// Functions
constexpr uint32_t fn_1afd5d0 = 0x1afd5d0u; // size=2545 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 B4 24 D0 01 00 00 49 89 D6 48 89

} // namespace stalzoner_sdk::sr_world_block_carpenter
