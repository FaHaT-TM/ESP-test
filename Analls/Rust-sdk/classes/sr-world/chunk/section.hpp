#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\chunk\section.rs
namespace stalzoner_sdk::sr_world_chunk_section {

struct ChunkSection {
    uint8_t pad_00[0x8]; // +0x0
    double f_8; // +0x8
    double f_10; // +0x10
    double f_18; // +0x18
    double f_20; // +0x20
    double f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_01[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x48]; // +0x58
    uint64_t f_a0; // +0xa0
    uint8_t pad_03[0x20]; // +0xa8
    uint64_t f_c8; // +0xc8
};

// Functions
constexpr uint32_t fn_3682a90 = 0x3682a90u; // size=2485 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 66 0F 7F BC 24 30 01 00 00 66 0F 7F B4
constexpr uint32_t fn_3683450 = 0x3683450u; // size=2282 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 66 44 0F 29 B4 24 50 01 00 00 66 44 0F
constexpr uint32_t fn_3683d40 = 0x3683d40u; // size=1802 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 66 0F 7F B4 24 E0 00 00 00 F2 0F 10 12

} // namespace stalzoner_sdk::sr_world_chunk_section
