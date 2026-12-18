#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\chunk\network.rs
namespace stalzoner_sdk::sr_world_chunk_network {

struct ChunkNetwork {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint8_t pad_02[0xc0]; // +0x40
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint8_t pad_03[0x10]; // +0x130
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_04[0x900]; // +0x1c0
    uint32_t f_ac0; // +0xac0
    uint32_t f_ac4; // +0xac4
};

// Functions
constexpr uint32_t fn_3c513a0 = 0x3c513a0u; // size=6442 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 0F 29 BC 24 90 02 00 00 66 0F 7F B4 24
constexpr uint32_t fn_3c54080 = 0x3c54080u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 42 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3c54340 = 0x3c54340u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3c543f0 = 0x3c543f0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3B 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_world_chunk_network
