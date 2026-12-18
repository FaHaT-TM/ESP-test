#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\block\custom.rs
namespace stalzoner_sdk::sr_world_block_custom {

struct BlockCustom {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x2
    uint64_t f_5; // +0x5
    uint8_t pad_02[0x3]; // +0xd
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x28]; // +0x40
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_04[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_05[0x10]; // +0xa0
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_06[0x50]; // +0xc0
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_07[0x30]; // +0x120
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
};

// Functions
constexpr uint32_t fn_3c4cec0 = 0x3c4cec0u; // size=10463 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 03 00 00 44 0F 29 BC 24 F0 02 00 00 44 0F 29 B4
constexpr uint32_t fn_3c54290 = 0x3c54290u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3C 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_world_block_custom
