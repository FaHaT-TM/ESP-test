#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\breakthrough\map.rs
namespace stalzoner_sdk::sr_client_screens_breakthrough_map {

struct ScreensBreakthroughMap {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    uint8_t pad_01[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    float f_30; // +0x30
    uint8_t pad_02[0xc]; // +0x34
    uint32_t f_40; // +0x40
    uint8_t pad_03[0x54]; // +0x44
    vec128 f_98; // +0x98
    float f_a8; // +0xa8
    vec128 f_ac; // +0xac
    uint8_t pad_04[0xc]; // +0xbc
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    float f_d8; // +0xd8
    float f_dc; // +0xdc
    uint8_t pad_05[0x28]; // +0xe0
    uint64_t f_108; // +0x108
    uint8_t pad_06[0x10]; // +0x110
    uint64_t f_120; // +0x120
    uint8_t pad_07[0x8]; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_08[0x90]; // +0x138
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_09[0x8]; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_10[0x10]; // +0x1e8
    uint64_t f_1f8; // +0x1f8
    uint8_t pad_11[0xb8]; // +0x200
    uint64_t f_2b8; // +0x2b8
    uint64_t f_2c0; // +0x2c0
    uint8_t pad_12[0x550]; // +0x2c8
    uint64_t f_818; // +0x818
    uint64_t f_820; // +0x820
    uint8_t pad_13[0x8]; // +0x828
    uint64_t f_830; // +0x830
    uint64_t f_838; // +0x838
    uint8_t pad_14[0x138]; // +0x840
    uint64_t f_978; // +0x978
    uint8_t pad_15[0x8]; // +0x980
    uint64_t f_988; // +0x988
    uint64_t f_990; // +0x990
    uint8_t pad_16[0x8]; // +0x998
    uint64_t f_9a0; // +0x9a0
    uint64_t f_9a8; // +0x9a8
    uint8_t pad_17[0x28]; // +0x9b0
    uint64_t f_9d8; // +0x9d8
    uint64_t f_9e0; // +0x9e0
    uint64_t f_9e8; // +0x9e8
    uint64_t f_9f0; // +0x9f0
    uint64_t f_9f8; // +0x9f8
    uint8_t pad_18[0x8]; // +0xa00
    vec128 f_a08; // +0xa08
    uint64_t f_a18; // +0xa18
    uint8_t pad_19[0x8]; // +0xa20
    vec128 f_a28; // +0xa28
    uint64_t f_a38; // +0xa38
    uint8_t f_a40; // +0xa40
    uint8_t f_a41; // +0xa41
    uint8_t pad_20[0x6]; // +0xa42
    uint64_t f_a48; // +0xa48
    uint32_t f_a50; // +0xa50
    uint32_t f_a54; // +0xa54
    uint8_t pad_21[0x514]; // +0xa58
    uint32_t f_f6c; // +0xf6c
    uint8_t pad_22[0xbf0]; // +0xf70
    vec128 f_1b60; // +0x1b60
    uint8_t pad_23[0x1240]; // +0x1b70
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2c6d250 = 0x2c6d250u; // size=12985 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 03 00 00 44 0F 29 BC 24 F0 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_breakthrough_map
