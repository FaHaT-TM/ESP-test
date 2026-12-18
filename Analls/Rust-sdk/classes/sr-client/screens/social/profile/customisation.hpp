#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social\profile\customisation.rs
namespace stalzoner_sdk::sr_client_screens_social_profile_customisation {

struct ScreensSocialProfileCustomisation {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x5
    uint64_t f_6; // +0x6
    uint8_t pad_02[0x2]; // +0xe
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x8]; // +0x48
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_04[0x8]; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_05[0x10]; // +0x98
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint32_t f_f8; // +0xf8
    uint32_t f_fc; // +0xfc
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    uint8_t pad_06[0x98]; // +0x130
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_07[0x8]; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_08[0x18]; // +0x1e8
    vec128 f_200; // +0x200
    uint8_t pad_09[0x18]; // +0x210
    uint32_t f_228; // +0x228
    uint8_t pad_10[0x3c]; // +0x22c
    uint64_t f_268; // +0x268
    uint8_t pad_11[0x20]; // +0x270
    uint64_t f_290; // +0x290
    uint8_t pad_12[0x38]; // +0x298
    uint64_t f_2d0; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint8_t pad_13[0xa0]; // +0x2e0
    uint64_t f_380; // +0x380
    uint8_t pad_14[0x10]; // +0x388
    uint64_t f_398; // +0x398
    uint8_t pad_15[0x18]; // +0x3a0
    uint64_t f_3b8; // +0x3b8
    uint8_t pad_16[0x60]; // +0x3c0
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    uint8_t pad_17[0xc0]; // +0x430
    uint64_t f_4f0; // +0x4f0
    uint64_t f_4f8; // +0x4f8
    uint64_t f_500; // +0x500
    uint8_t pad_18[0x110]; // +0x508
    vec128 f_618; // +0x618
    vec128 f_628; // +0x628
    vec128 f_638; // +0x638
    uint8_t pad_19[0x38]; // +0x648
    uint64_t f_680; // +0x680
    uint8_t pad_20[0x10]; // +0x688
    uint64_t f_698; // +0x698
    uint64_t f_6a0; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_21[0x26f8]; // +0x6b8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_3261e40 = 0x3261e40u; // size=976 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 20 0B 00 00 0F 29 BC 24 10 0B 00 00 0F 29 B4 24 00 0B 00
constexpr uint32_t fn_32a2bf0 = 0x32a2bf0u; // size=1943 AOB: 41 57 41 56 56 57 53 48 81 EC 30 0C 00 00 4D 89 CE 4C 89 C7 48 89 D3 48 89 CE 48 8D 8C 24 68 01
constexpr uint32_t fn_339d500 = 0x339d500u; // size=45964 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 3F 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 60 3F
constexpr uint32_t fn_33a8890 = 0x33a8890u; // size=1766 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 07 00 00 48 83 BA B8 00 00 00 00 0F 85 80 06 00
constexpr uint32_t fn_33a8f80 = 0x33a8f80u; // size=6201 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 AC 24 70 11
constexpr uint32_t fn_33aa7c0 = 0x33aa7c0u; // size=1682 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 48 0F 00 00 4C 89 CB 4C 89 C7 49 89 D6 48 89 CE 48 8D 8C 24
constexpr uint32_t fn_33aae60 = 0x33aae60u; // size=55043 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 58 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 C0 58
constexpr uint32_t fn_3492c50 = 0x3492c50u; // size=2766 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 0D 00 00 4C 89 CF 4C 89 C3 49 89 D6 48 89 CE 48
constexpr uint32_t fn_3493720 = 0x3493720u; // size=3993 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 17 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 8B AA 90 00 00 00
constexpr uint32_t fn_34946c0 = 0x34946c0u; // size=2872 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 0F 00 00 48 89 CF 4D 8B B0 80 06 00 00 49 8B 46
constexpr uint32_t fn_3495740 = 0x3495740u; // size=995 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 8B BA 90 00 00 00 49 8B 47 10 49 BD
constexpr uint32_t fn_34a5bd0 = 0x34a5bd0u; // size=6264 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 25 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 89 D6 49 8B B0 80
constexpr uint32_t fn_355fc30 = 0x355fc30u; // size=9429 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 8B BA 90 00 00 00

} // namespace stalzoner_sdk::sr_client_screens_social_profile_customisation
