#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\chunks.rs
namespace stalzoner_sdk::sr_client_world_chunks {

struct WorldChunks {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_01[0x10]; // +0x68
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_02[0x80]; // +0x98
    uint64_t f_118; // +0x118
    uint8_t pad_03[0x23f8]; // +0x120
    uint64_t f_2518; // +0x2518
    uint8_t pad_04[0x378]; // +0x2520
    double f_2898; // +0x2898
    uint8_t pad_05[0x8]; // +0x28a0
    double f_28a8; // +0x28a8
    uint8_t pad_06[0xd28]; // +0x28b0
    uint64_t f_35d8; // +0x35d8
    uint8_t pad_07[0x18]; // +0x35e0
    uint64_t f_35f8; // +0x35f8
    uint8_t pad_08[0x80]; // +0x3600
    uint64_t f_3680; // +0x3680
    uint8_t pad_09[0xb0]; // +0x3688
    uint64_t f_3738; // +0x3738
    uint64_t f_3740; // +0x3740
    uint8_t pad_10[0x8]; // +0x3748
    uint64_t f_3750; // +0x3750
    uint8_t pad_11[0x20]; // +0x3758
    uint64_t f_3778; // +0x3778
    uint64_t f_3780; // +0x3780
    uint8_t pad_12[0x1c8]; // +0x3788
    uint64_t f_3950; // +0x3950
    uint8_t pad_13[0x80]; // +0x3958
    uint64_t f_39d8; // +0x39d8
    uint8_t pad_14[0x48]; // +0x39e0
    uint64_t f_3a28; // +0x3a28
    uint8_t pad_15[0x2c]; // +0x3a30
    uint32_t f_3a5c; // +0x3a5c
    uint8_t pad_16[0x8]; // +0x3a60
    uint64_t f_3a68; // +0x3a68
    uint64_t f_3a70; // +0x3a70
    uint64_t f_3a78; // +0x3a78
};

// Functions
constexpr uint32_t fn_b475e0 = 0xb475e0u; // size=6543 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 0D 00 00 66 44 0F 29 84 24 C0 0D 00 00 66 0F 29
constexpr uint32_t fn_b69f80 = 0xb69f80u; // size=486 AOB: 41 57 41 56 56 57 53 48 81 EC D0 00 00 00 44 89 C7 89 D3 48 89 CE 48 8B 84 24 20 01 00 00 89 54
constexpr uint32_t fn_c3b530 = 0xc3b530u; // size=6114 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 83 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 00
constexpr uint32_t fn_cd5bb0 = 0xcd5bb0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 44 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_world_chunks
