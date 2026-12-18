#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\prestige\frontend.rs
namespace stalzoner_sdk::sr_client_screens_prestige_frontend {

struct ScreensPrestigeFrontend {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    float f_2c; // +0x2c
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    vec128 f_58; // +0x58
    uint64_t f_68; // +0x68
    uint32_t f_70; // +0x70
    uint8_t pad_03[0x1c]; // +0x74
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_04[0x10]; // +0xa0
    uint64_t f_b0; // +0xb0
    uint32_t f_b8; // +0xb8
    uint64_t f_bc; // +0xbc
    uint32_t f_c4; // +0xc4
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_05[0xd0]; // +0xf8
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_06[0xf0]; // +0x1e0
    uint64_t f_2d0; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint8_t pad_07[0x8]; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint8_t pad_08[0x10]; // +0x2f0
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_09[0x20]; // +0x310
    uint64_t f_330; // +0x330
    uint8_t pad_10[0x8]; // +0x338
    uint32_t f_340; // +0x340
    uint8_t pad_11[0x6e]; // +0x344
    uint8_t f_3b2; // +0x3b2
    uint8_t pad_12[0x20a5]; // +0x3b3
    uint64_t f_2458; // +0x2458
    uint64_t f_2460; // +0x2460
    uint8_t pad_13[0x1178]; // +0x2468
    uint64_t f_35e0; // +0x35e0
    uint64_t f_35e8; // +0x35e8
    uint32_t f_35f0; // +0x35f0
    uint8_t pad_14[0x4]; // +0x35f4
    vec128 f_35f8; // +0x35f8
    uint64_t f_3608; // +0x3608
    uint8_t pad_15[0x8]; // +0x3610
    uint64_t f_3618; // +0x3618
    uint64_t f_3620; // +0x3620
    uint8_t pad_16[0x8]; // +0x3628
    uint64_t f_3630; // +0x3630
    uint8_t pad_17[0x40]; // +0x3638
    uint64_t f_3678; // +0x3678
    uint8_t pad_18[0x528]; // +0x3680
    uint64_t f_3ba8; // +0x3ba8
};

// Functions
constexpr uint32_t fn_2e07980 = 0x2e07980u; // size=256 AOB: 41 56 56 57 55 53 48 83 EC 60 0F 29 74 24 50 31 C0 41 83 38 FE 4D 89 C1 4C 0F 44 C8 4D 8D 50 60
constexpr uint32_t fn_2e53c40 = 0x2e53c40u; // size=1694 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 49 83 38 00 0F 88 ?? ?? ?? ?? 4C 89 C3 4D 8B 70
constexpr uint32_t fn_2e54e10 = 0x2e54e10u; // size=1111 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 49 89 CD 48 8B 81 E8 ?? ?? ?? ?? 8B 48 10 49 BF
constexpr uint32_t fn_2e55270 = 0x2e55270u; // size=900 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC B8 06 00 00 48 89 CF 4C 8B B1 E8 ?? ?? ?? ?? 8B 46 10 48 B9
constexpr uint32_t fn_2e55600 = 0x2e55600u; // size=1476 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 07 00 00 48 89 CF 48 8B 81 E8 ?? ?? ?? ?? 8B 48
constexpr uint32_t fn_2e56a30 = 0x2e56a30u; // size=8431 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 05 00 00 0F 29 B4 24 60 05 00 00 4C 89 CE 4C 89
constexpr uint32_t fn_2e58b20 = 0x2e58b20u; // size=1132 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 48 8B A9 E8 ?? ?? ?? ?? 8B 45 10 49 BF FF FF FF

} // namespace stalzoner_sdk::sr_client_screens_prestige_frontend
