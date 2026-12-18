#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\npc_idle.rs
namespace stalzoner_sdk::sr_client_features_actors_npc_idle {

struct FeaturesActorsNpcIdle {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x3]; // +0x4
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    uint32_t f_10; // +0x10
    uint8_t pad_03[0x4]; // +0x14
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint32_t f_78; // +0x78
    uint8_t pad_04[0x4]; // +0x7c
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    vec128 f_d0; // +0xd0
    vec128 f_e0; // +0xe0
    vec128 f_f0; // +0xf0
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    vec128 f_130; // +0x130
    uint8_t pad_05[0x1d0]; // +0x140
    uint64_t f_310; // +0x310
    uint8_t pad_06[0x10]; // +0x318
    uint64_t f_328; // +0x328
    uint8_t pad_07[0x10]; // +0x330
    uint64_t f_340; // +0x340
    uint8_t pad_08[0x20]; // +0x348
    vec128 f_368; // +0x368
    double f_378; // +0x378
    uint64_t f_380; // +0x380
    uint64_t f_388; // +0x388
    uint64_t f_390; // +0x390
    uint64_t f_398; // +0x398
    uint64_t f_3a0; // +0x3a0
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint64_t f_3b8; // +0x3b8
    uint64_t f_3c0; // +0x3c0
    uint64_t f_3c8; // +0x3c8
    uint64_t f_3d0; // +0x3d0
    vec128 f_3d8; // +0x3d8
    uint64_t f_3e8; // +0x3e8
    uint8_t pad_09[0x18]; // +0x3f0
    vec128 f_408; // +0x408
    uint64_t f_418; // +0x418
    uint64_t f_420; // +0x420
    uint8_t pad_10[0x10]; // +0x428
    double f_438; // +0x438
    double f_440; // +0x440
    float f_448; // +0x448
    float f_44c; // +0x44c
    float f_450; // +0x450
    uint8_t pad_11[0x4]; // +0x454
    vec128 f_458; // +0x458
    uint8_t pad_12[0x110]; // +0x468
    uint64_t f_578; // +0x578
    uint64_t f_580; // +0x580
    uint8_t pad_13[0x8]; // +0x588
    uint64_t f_590; // +0x590
    uint64_t f_598; // +0x598
    uint8_t pad_14[0xf0]; // +0x5a0
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_15[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_16[0xa8]; // +0x6b8
    uint64_t f_760; // +0x760
    uint8_t pad_17[0x48]; // +0x768
    uint32_t f_7b0; // +0x7b0
    uint8_t pad_18[0x4]; // +0x7b4
    uint64_t f_7b8; // +0x7b8
};

// Functions
constexpr uint32_t fn_3139580 = 0x3139580u; // size=2449 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 0F 29 B4 24 60 01 00 00 49 89 D4 49 89
constexpr uint32_t fn_313c4d0 = 0x313c4d0u; // size=1847 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 44 0F 29 84 24 30 01 00 00 0F 29 BC 24
constexpr uint32_t fn_313cc10 = 0x313cc10u; // size=1430 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 0F 29 BC 24 80 00 00 00 66 0F 29 74 24
constexpr uint32_t fn_31b9550 = 0x31b9550u; // size=3847 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 44 0F 29 BC 24 00 01 00 00 44 0F 29 B4
constexpr uint32_t fn_31ba460 = 0x31ba460u; // size=5213 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 0F 00 00 66 44 0F 7F 8C 24 40 0F 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_actors_npc_idle
