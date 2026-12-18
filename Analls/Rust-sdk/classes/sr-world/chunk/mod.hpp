#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\chunk\mod.rs
namespace stalzoner_sdk::sr_world_chunk_mod {

struct ChunkMod {
    uint8_t pad_00[0x90]; // +0x0
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_01[0x90]; // +0xb0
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
};

// Functions
constexpr uint32_t fn_3c6c890 = 0x3c6c890u; // size=747 AOB: 41 57 41 56 56 57 55 53 48 83 EC 28 49 89 CA 41 C1 E1 04 45 09 C1 49 63 C9 81 F9 FF 00 00 00 0F

} // namespace stalzoner_sdk::sr_world_chunk_mod
