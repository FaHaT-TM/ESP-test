#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\block\vanilla.rs
namespace stalzoner_sdk::sr_world_block_vanilla {

struct BlockVanilla {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x8e]; // +0x2
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_02[0x40]; // +0xe0
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint8_t pad_03[0x20]; // +0x130
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
};

// Functions
constexpr uint32_t fn_3caafd0 = 0x3caafd0u; // size=8123 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 50 44 0F 29 44 24 40 0F 29 7C 24 30 0F 29 74 24 20 48

} // namespace stalzoner_sdk::sr_world_block_vanilla
