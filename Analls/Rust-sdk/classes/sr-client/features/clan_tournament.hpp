#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\clan_tournament.rs
namespace stalzoner_sdk::sr_client_features_clan_tournament {

struct FeaturesClanTournament {
    uint8_t pad_00[0x4]; // +0x0
    uint8_t f_4; // +0x4
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x3]; // +0xd
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint8_t pad_02[0x1e8]; // +0x70
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
    uint64_t f_278; // +0x278
    uint8_t pad_03[0x78]; // +0x280
    uint64_t f_2f8; // +0x2f8
    uint64_t f_300; // +0x300
    uint8_t pad_04[0x8]; // +0x308
    uint64_t f_310; // +0x310
    uint64_t f_318; // +0x318
    uint8_t pad_05[0x8]; // +0x320
    uint64_t f_328; // +0x328
    uint64_t f_330; // +0x330
    uint32_t f_338; // +0x338
    uint8_t pad_06[0xc]; // +0x33c
    uint64_t f_348; // +0x348
    uint8_t pad_07[0x10]; // +0x350
    uint64_t f_360; // +0x360
    uint64_t f_368; // +0x368
    uint8_t pad_08[0x8]; // +0x370
    uint64_t f_378; // +0x378
    uint64_t f_380; // +0x380
    uint8_t pad_09[0x20]; // +0x388
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_10[0x8]; // +0x3b8
    uint64_t f_3c0; // +0x3c0
    uint64_t f_3c8; // +0x3c8
    uint8_t pad_11[0x8]; // +0x3d0
    uint64_t f_3d8; // +0x3d8
    uint64_t f_3e0; // +0x3e0
    uint8_t pad_12[0x40]; // +0x3e8
    uint64_t f_428; // +0x428
    uint8_t pad_13[0x8]; // +0x430
    uint64_t f_438; // +0x438
    uint64_t f_440; // +0x440
    uint64_t f_448; // +0x448
    uint64_t f_450; // +0x450
    uint64_t f_458; // +0x458
    uint8_t pad_14[0x88]; // +0x460
    uint32_t f_4e8; // +0x4e8
    uint8_t pad_15[0x4]; // +0x4ec
    uint64_t f_4f0; // +0x4f0
    uint64_t f_4f8; // +0x4f8
    uint64_t f_500; // +0x500
    uint8_t pad_16[0xc0]; // +0x508
    uint64_t f_5c8; // +0x5c8
    uint64_t f_5d0; // +0x5d0
    uint8_t pad_17[0x10]; // +0x5d8
    uint64_t f_5e8; // +0x5e8
    uint32_t f_5f0; // +0x5f0
    uint8_t pad_18[0x4]; // +0x5f4
    uint8_t f_5f8; // +0x5f8
    uint8_t f_5f9; // +0x5f9
    uint8_t f_5fa; // +0x5fa
    uint8_t f_5fb; // +0x5fb
    uint8_t f_5fc; // +0x5fc
    uint8_t f_5fd; // +0x5fd
    uint8_t pad_19[0x7a]; // +0x5fe
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_20[0x8]; // +0x688
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_21[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
};

// Functions
constexpr uint32_t fn_14ea860 = 0x14ea860u; // size=11215 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 15 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 30 15
constexpr uint32_t fn_1578530 = 0x1578530u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3E 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_clan_tournament
