#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\daily_reward\receipt.rs
namespace stalzoner_sdk::sr_client_screens_daily_reward_receipt {

struct ScreensDailyRewardReceipt {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint64_t f_3; // +0x3
    vec128 f_b; // +0xb
    uint8_t pad_01[0x1]; // +0x1b
    double f_1c; // +0x1c
    uint8_t pad_02[0x4]; // +0x24
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    uint8_t pad_03[0x10]; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x8]; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint32_t f_98; // +0x98
    uint8_t pad_05[0x4]; // +0x9c
    uint32_t f_a0; // +0xa0
    uint8_t pad_06[0x4]; // +0xa4
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    vec128 f_c0; // +0xc0
    uint8_t pad_07[0x8]; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_08[0x8]; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_09[0x8]; // +0x108
    uint64_t f_110; // +0x110
    uint8_t pad_10[0x4]; // +0x118
    double f_11c; // +0x11c
    uint8_t pad_11[0xc]; // +0x124
    uint32_t f_130; // +0x130
    uint8_t pad_12[0x4]; // +0x134
    uint64_t f_138; // +0x138
    uint8_t pad_13[0x28]; // +0x140
    uint64_t f_168; // +0x168
    uint8_t pad_14[0x28]; // +0x170
    uint32_t f_198; // +0x198
    uint8_t pad_15[0x14]; // +0x19c
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_16[0x1d]; // +0x1c0
    vec128 f_1dd; // +0x1dd
    uint8_t pad_17[0x3]; // +0x1ed
    vec128 f_1f0; // +0x1f0
    uint32_t f_200; // +0x200
    vec128 f_204; // +0x204
    vec128 f_214; // +0x214
    uint32_t f_224; // +0x224
    uint8_t pad_18[0x58]; // +0x228
    uint32_t f_280; // +0x280
    uint8_t pad_19[0x8]; // +0x284
    uint32_t f_28c; // +0x28c
    uint8_t pad_20[0x10]; // +0x290
    uint64_t f_2a0; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint64_t f_2b8; // +0x2b8
    uint64_t f_2c0; // +0x2c0
    uint8_t pad_21[0x10]; // +0x2c8
    uint64_t f_2d8; // +0x2d8
    uint8_t pad_22[0x340]; // +0x2e0
    uint64_t f_620; // +0x620
    uint64_t f_628; // +0x628
    uint8_t pad_23[0x148]; // +0x630
    uint64_t f_778; // +0x778
    uint64_t f_780; // +0x780
    uint8_t pad_24[0x98]; // +0x788
    uint64_t f_820; // +0x820
    uint8_t pad_25[0xa08]; // +0x828
    uint64_t f_1230; // +0x1230
    uint64_t f_1238; // +0x1238
    uint8_t pad_26[0x1b70]; // +0x1240
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2983930 = 0x2983930u; // size=3405 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 39 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CF 48 8B 42 10
constexpr uint32_t fn_29d7110 = 0x29d7110u; // size=4650 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 09 00 00 0F 29 BC 24 90 09 00 00 0F 29 B4 24 80
constexpr uint32_t fn_29d8340 = 0x29d8340u; // size=2598 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 0D 00 00 49 89 CE 48 8B B2 E8 ?? ?? ?? ?? 8B 46
constexpr uint32_t fn_29d9cc0 = 0x29d9cc0u; // size=2295 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 44 0F 29 84 24 F0 01 00 00 0F 29 BC 24
constexpr uint32_t fn_29da5c0 = 0x29da5c0u; // size=639 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 D6 4C 8B 79 48
constexpr uint32_t fn_2ae23e0 = 0x2ae23e0u; // size=6479 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 80 12 00
constexpr uint32_t fn_2ae40b0 = 0x2ae40b0u; // size=3925 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 08 00 00 66 0F 29 BC 24 E0 08 00 00 66 0F 29 B4
constexpr uint32_t fn_2ae5010 = 0x2ae5010u; // size=31550 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 3E 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 00
constexpr uint32_t fn_2aecb50 = 0x2aecb50u; // size=378 AOB: 56 57 48 81 EC 48 02 00 00 80 3A 00 74 0A 48 81 C4 48 02 00 00 5F 5E C3 8B 42 04 8D 90 FE FF DF

} // namespace stalzoner_sdk::sr_client_screens_daily_reward_receipt
