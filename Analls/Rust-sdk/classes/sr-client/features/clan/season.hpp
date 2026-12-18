#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\clan\season.rs
namespace stalzoner_sdk::sr_client_features_clan_season {

struct FeaturesClanSeason {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint32_t f_5; // +0x5
    uint8_t pad_01[0x7]; // +0x9
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint8_t pad_02[0x1a]; // +0x40
    uint32_t f_5a; // +0x5a
    uint8_t pad_03[0x42]; // +0x5e
    vec128 f_a0; // +0xa0
    uint64_t f_b0; // +0xb0
    uint8_t pad_04[0x88]; // +0xb8
    uint64_t f_140; // +0x140
    uint8_t pad_05[0x18]; // +0x148
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint8_t pad_06[0x20]; // +0x178
    uint64_t f_198; // +0x198
    uint8_t pad_07[0x10]; // +0x1a0
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_08[0x1e8]; // +0x1c0
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint64_t f_3b8; // +0x3b8
    uint8_t pad_09[0x8]; // +0x3c0
    uint64_t f_3c8; // +0x3c8
    uint8_t pad_10[0x30]; // +0x3d0
    uint64_t f_400; // +0x400
    uint8_t pad_11[0x8]; // +0x408
    uint64_t f_410; // +0x410
    uint64_t f_418; // +0x418
    uint8_t pad_12[0x10]; // +0x420
    uint64_t f_430; // +0x430
    uint8_t pad_13[0x20]; // +0x438
    uint64_t f_458; // +0x458
    uint64_t f_460; // +0x460
    uint64_t f_468; // +0x468
    uint8_t pad_14[0x60]; // +0x470
    vec128 f_4d0; // +0x4d0
    uint8_t pad_15[0x4]; // +0x4e0
    vec128 f_4e4; // +0x4e4
    uint8_t pad_16[0x5c]; // +0x4f4
    uint64_t f_550; // +0x550
    uint64_t f_558; // +0x558
    uint64_t f_560; // +0x560
    vec128 f_568; // +0x568
    vec128 f_578; // +0x578
    vec128 f_588; // +0x588
    uint8_t pad_17[0x38]; // +0x598
    uint32_t f_5d0; // +0x5d0
    uint8_t pad_18[0xa4]; // +0x5d4
    uint64_t f_678; // +0x678
    uint8_t pad_19[0x18]; // +0x680
    uint32_t f_698; // +0x698
    uint64_t f_69c; // +0x69c
    uint32_t f_6a4; // +0x6a4
    uint8_t pad_20[0xd]; // +0x6a8
    uint8_t f_6b5; // +0x6b5
    uint8_t pad_21[0x5]; // +0x6b6
    uint8_t f_6bb; // +0x6bb
};

// Heap globals
constexpr uint32_t g_ptr_4db68a0 = 0x4db68a0u; // val=0x20000ff0000 xrefs=4

// Functions
constexpr uint32_t fn_2bb4460 = 0x2bb4460u; // size=3111 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 4C 89 C6 48 89 D7 48 89 CB 0F B6 81 BC 06 00 00
constexpr uint32_t fn_2bb82e0 = 0x2bb82e0u; // size=3871 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 0F 29 B4 24 10 01 00 00 80 B9 B7 06 00
constexpr uint32_t fn_331bf40 = 0x331bf40u; // size=397 AOB: 56 57 53 48 83 EC 20 49 63 C0 48 69 C0 E8 ?? ?? ?? ?? 8D 04 02 49 C1 F8 3F 49 B9 00 00 00 00 00

} // namespace stalzoner_sdk::sr_client_features_clan_season
