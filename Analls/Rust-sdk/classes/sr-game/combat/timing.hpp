#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-game\src\combat\timing.rs
namespace stalzoner_sdk::sr_game_combat_timing {

struct CombatTiming {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t f_3; // +0x3
    uint8_t f_4; // +0x4
    uint8_t pad_01[0x2]; // +0x5
    uint8_t f_7; // +0x7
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
    uint8_t pad_02[0x68]; // +0x60
    vec128 f_c8; // +0xc8
    uint8_t pad_03[0x14]; // +0xd8
    uint32_t f_ec; // +0xec
    uint8_t pad_04[0x110]; // +0xf0
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
    uint8_t pad_05[0x8]; // +0x210
    uint64_t f_218; // +0x218
    uint8_t pad_06[0x8]; // +0x220
    uint64_t f_228; // +0x228
    uint64_t f_230; // +0x230
    uint8_t pad_07[0x138]; // +0x238
    uint64_t f_370; // +0x370
    uint64_t f_378; // +0x378
    uint8_t pad_08[0x18]; // +0x380
    uint32_t f_398; // +0x398
    uint8_t pad_09[0x4]; // +0x39c
    uint64_t f_3a0; // +0x3a0
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_10[0x98]; // +0x3b8
    uint64_t f_450; // +0x450
    uint64_t f_458; // +0x458
    uint8_t pad_11[0x30]; // +0x460
    double f_490; // +0x490
    double f_498; // +0x498
    float f_4a0; // +0x4a0
    uint8_t pad_12[0xe4]; // +0x4a4
    uint32_t f_588; // +0x588
    uint8_t pad_13[0x1c]; // +0x58c
    uint64_t f_5a8; // +0x5a8
    uint64_t f_5b0; // +0x5b0
    uint64_t f_5b8; // +0x5b8
    double f_5c0; // +0x5c0
    vec128 f_5c8; // +0x5c8
    uint8_t pad_14[0x20]; // +0x5d8
    uint64_t f_5f8; // +0x5f8
    uint8_t pad_15[0x8]; // +0x600
    float f_608; // +0x608
    float f_60c; // +0x60c
    uint8_t pad_16[0x80]; // +0x610
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_17[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_18[0x18]; // +0x6b8
    uint64_t f_6d0; // +0x6d0
    uint8_t pad_19[0x28]; // +0x6d8
    uint64_t f_700; // +0x700
    uint8_t pad_20[0x58]; // +0x708
    uint64_t f_760; // +0x760
    uint8_t pad_21[0xb18]; // +0x768
    vec128 f_1280; // +0x1280
    uint8_t pad_22[0x1f90]; // +0x1290
    vec128 f_3220; // +0x3220
    uint8_t pad_23[0x13c]; // +0x3230
    vec128 f_336c; // +0x336c
};

// Functions
constexpr uint32_t fn_a3a240 = 0xa3a240u; // size=1831 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 44 0F 29 84 24 80 00 00 00 66 0F 29 7C
constexpr uint32_t fn_a3bf60 = 0xa3bf60u; // size=597 AOB: 41 56 56 57 53 48 83 EC 48 0F 29 7C 24 30 0F 29 74 24 20 48 8B 41 08 80 BA E7 07 00 00 01 75 20
constexpr uint32_t fn_be8a60 = 0xbe8a60u; // size=4747 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 44 0F 29 8C 24 E0 02 00 00 44 0F 29 84
constexpr uint32_t fn_be9cf0 = 0xbe9cf0u; // size=1183 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 89 C3 89 D5 48 89

} // namespace stalzoner_sdk::sr_game_combat_timing
