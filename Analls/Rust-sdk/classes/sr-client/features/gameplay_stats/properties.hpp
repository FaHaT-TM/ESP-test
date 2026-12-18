#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameplay_stats\properties.rs
namespace stalzoner_sdk::sr_client_features_gameplay_stats_properties {

struct FeaturesGameplayStatsProperties {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x4]; // +0xb
    uint8_t f_f; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint8_t f_40; // +0x40
    uint8_t pad_02[0x3]; // +0x41
    uint8_t f_44; // +0x44
    uint8_t pad_03[0x3]; // +0x45
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    double f_60; // +0x60
    uint8_t pad_04[0x18]; // +0x68
    uint64_t f_80; // +0x80
    uint8_t pad_05[0x8]; // +0x88
    double f_90; // +0x90
    uint8_t pad_06[0x40]; // +0x98
    uint64_t f_d8; // +0xd8
    uint8_t pad_07[0x8]; // +0xe0
    float f_e8; // +0xe8
    uint8_t pad_08[0xc]; // +0xec
    float f_f8; // +0xf8
    float f_fc; // +0xfc
    float f_100; // +0x100
    float f_104; // +0x104
    uint32_t f_108; // +0x108
    uint8_t pad_09[0x24]; // +0x10c
    vec128 f_130; // +0x130
    vec128 f_140; // +0x140
    double f_150; // +0x150
    double f_158; // +0x158
    double f_160; // +0x160
    float f_168; // +0x168
    uint32_t f_16c; // +0x16c
    uint8_t pad_10[0x30]; // +0x170
    float f_1a0; // +0x1a0
    float f_1a4; // +0x1a4
    uint8_t pad_11[0x20]; // +0x1a8
    float f_1c8; // +0x1c8
    uint8_t pad_12[0x4]; // +0x1cc
    float f_1d0; // +0x1d0
    uint8_t pad_13[0x18]; // +0x1d4
    vec128 f_1ec; // +0x1ec
    uint8_t pad_14[0x144]; // +0x1fc
    uint64_t f_340; // +0x340
    uint8_t pad_15[0x1c8]; // +0x348
    vec128 f_510; // +0x510
    uint8_t pad_16[0x60]; // +0x520
    double f_580; // +0x580
    uint8_t pad_17[0x20]; // +0x588
    uint64_t f_5a8; // +0x5a8
    uint64_t f_5b0; // +0x5b0
    uint64_t f_5b8; // +0x5b8
    uint8_t pad_18[0x8]; // +0x5c0
    vec128 f_5c8; // +0x5c8
    uint8_t pad_19[0x20]; // +0x5d8
    uint32_t f_5f8; // +0x5f8
    float f_5fc; // +0x5fc
    uint8_t pad_20[0x8]; // +0x600
    uint64_t f_608; // +0x608
    uint8_t pad_21[0x80]; // +0x610
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_22[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_23[0xf8]; // +0x6b8
    uint32_t f_7b0; // +0x7b0
    uint8_t pad_24[0xea4]; // +0x7b4
    float f_1658; // +0x1658
    float f_165c; // +0x165c
};

// Heap globals
constexpr uint32_t g_ptr_4dbc450 = 0x4dbc450u; // val=0x3b0100000000 xrefs=1

// Functions
constexpr uint32_t fn_a1f1f0 = 0xa1f1f0u; // size=520 AOB: 41 56 56 57 55 53 48 81 EC 80 01 00 00 48 89 CE 4C 8B 72 08 41 0F BF 68 2C 89 6C 24 28 49 83 7E
constexpr uint32_t fn_be4a10 = 0xbe4a10u; // size=8989 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 9C 24 50 13
constexpr uint32_t fn_c1e630 = 0xc1e630u; // size=1605 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 44 0F 29 8C 24 50 01 00 00 44 0F 29 84
constexpr uint32_t fn_c42b00 = 0xc42b00u; // size=2064 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 03 00 00 44 0F 29 8C 24 40 03 00 00 44 0F 29 84
constexpr uint32_t fn_c45880 = 0xc45880u; // size=5390 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 05 00 00 44 0F 29 AC 24 C0 05 00 00 44 0F 29 A4
constexpr uint32_t fn_16c56f0 = 0x16c56f0u; // size=4255 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 44 0F 29 9C 24 70 01 00 00 44 0F 29 94
constexpr uint32_t fn_16c6880 = 0x16c6880u; // size=3544 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 44 0F 29 9C 24 50 01 00 00 44 0F 29 94

} // namespace stalzoner_sdk::sr_client_features_gameplay_stats_properties
