#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\chunk\tile.rs
namespace stalzoner_sdk::sr_world_chunk_tile {

struct ChunkTile {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint8_t pad_02[0x4]; // +0x10
    uint32_t f_14; // +0x14
    vec128 f_18; // +0x18
    uint32_t f_28; // +0x28
    uint32_t f_2c; // +0x2c
    uint32_t f_30; // +0x30
    uint8_t pad_03[0x54]; // +0x34
    uint32_t f_88; // +0x88
    uint32_t f_8c; // +0x8c
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x30]; // +0xa8
    uint64_t f_d8; // +0xd8
    uint8_t pad_05[0x20]; // +0xe0
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint8_t pad_06[0x10]; // +0x110
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint8_t pad_07[0x10]; // +0x130
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint8_t pad_08[0x6f0]; // +0x150
    uint64_t f_840; // +0x840
    uint8_t pad_09[0x568]; // +0x848
    uint64_t f_db0; // +0xdb0
    uint8_t pad_10[0x68]; // +0xdb8
    uint64_t f_e20; // +0xe20
    uint64_t f_e28; // +0xe28
    uint64_t f_e30; // +0xe30
    uint8_t pad_11[0xc0]; // +0xe38
    uint32_t f_ef8; // +0xef8
    uint32_t f_efc; // +0xefc
    uint32_t f_f00; // +0xf00
    uint32_t f_f04; // +0xf04
    uint32_t f_f08; // +0xf08
    uint32_t f_f0c; // +0xf0c
    uint8_t pad_12[0xc0]; // +0xf10
    vec128 f_fd0; // +0xfd0
    vec128 f_fe0; // +0xfe0
    vec128 f_ff0; // +0xff0
};

// Functions
constexpr uint32_t fn_3ae66f0 = 0x3ae66f0u; // size=3951 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 44 89 CB 45 89 C6 48 89 CE 44 8B A4 24 D8 00 00
constexpr uint32_t fn_3aeb530 = 0x3aeb530u; // size=803 AOB: 56 57 53 48 83 EC 30 48 89 CE 80 B9 5A 08 00 00 00 0F 85 ?? ?? ?? ?? 48 8B 8E 40 08 00 00 48 83

} // namespace stalzoner_sdk::sr_world_chunk_tile
