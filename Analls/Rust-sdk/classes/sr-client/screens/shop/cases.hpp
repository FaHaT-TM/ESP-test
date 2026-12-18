#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\cases.rs
namespace stalzoner_sdk::sr_client_screens_shop_cases {

struct ScreensShopCases {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    float f_48; // +0x48
    uint8_t pad_02[0x4]; // +0x4c
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x30]; // +0x78
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint8_t pad_04[0x8]; // +0xd8
    double f_e0; // +0xe0
    uint8_t pad_05[0x18]; // +0xe8
    uint64_t f_100; // +0x100
    uint8_t pad_06[0x8]; // +0x108
    uint64_t f_110; // +0x110
    uint8_t pad_07[0x4]; // +0x118
    double f_11c; // +0x11c
    uint8_t pad_08[0x4]; // +0x124
    float f_128; // +0x128
    float f_12c; // +0x12c
    float f_130; // +0x130
    double f_134; // +0x134
    vec128 f_13c; // +0x13c
    uint8_t pad_09[0x34]; // +0x14c
    uint32_t f_180; // +0x180
    uint32_t f_184; // +0x184
    uint8_t pad_10[0x8]; // +0x188
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint8_t pad_11[0x10]; // +0x1a0
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_12[0x18]; // +0x1c0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_13[0x4]; // +0x1e0
    vec128 f_1e4; // +0x1e4
    uint8_t pad_14[0x1c]; // +0x1f4
    uint64_t f_210; // +0x210
    uint8_t pad_15[0x90]; // +0x218
    uint64_t f_2a8; // +0x2a8
    uint8_t pad_16[0x28]; // +0x2b0
    uint64_t f_2d8; // +0x2d8
    uint8_t pad_17[0x40]; // +0x2e0
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint32_t f_328; // +0x328
    uint32_t f_32c; // +0x32c
    uint8_t pad_18[0x10]; // +0x330
    uint64_t f_340; // +0x340
    uint8_t pad_19[0x8]; // +0x348
    uint64_t f_350; // +0x350
    uint8_t pad_20[0x1c]; // +0x358
    float f_374; // +0x374
    uint8_t pad_21[0x48]; // +0x378
    vec128 f_3c0; // +0x3c0
    uint8_t pad_22[0x8]; // +0x3d0
    vec128 f_3d8; // +0x3d8
    uint8_t pad_23[0x8]; // +0x3e8
    vec128 f_3f0; // +0x3f0
    double f_400; // +0x400
    vec128 f_408; // +0x408
    uint8_t pad_24[0x8]; // +0x418
    vec128 f_420; // +0x420
    uint8_t pad_25[0x8]; // +0x430
    vec128 f_438; // +0x438
    uint8_t pad_26[0x8]; // +0x448
    vec128 f_450; // +0x450
    uint8_t pad_27[0x8]; // +0x460
    vec128 f_468; // +0x468
    uint8_t pad_28[0x8]; // +0x478
    vec128 f_480; // +0x480
    uint8_t pad_29[0x8]; // +0x490
    vec128 f_498; // +0x498
    uint8_t pad_30[0x4]; // +0x4a8
    float f_4ac; // +0x4ac
    uint64_t f_4b0; // +0x4b0
    uint8_t pad_31[0x8]; // +0x4b8
    uint64_t f_4c0; // +0x4c0
    uint32_t f_4c8; // +0x4c8
    uint64_t f_4cc; // +0x4cc
    uint8_t pad_32[0x4]; // +0x4d4
    double f_4d8; // +0x4d8
    uint8_t pad_33[0x348]; // +0x4e0
    uint64_t f_828; // +0x828
    uint8_t pad_34[0x9b0]; // +0x830
    uint64_t f_11e0; // +0x11e0
    uint8_t pad_35[0x18]; // +0x11e8
    uint64_t f_1200; // +0x1200
    uint8_t pad_36[0x1d0]; // +0x1208
    uint64_t f_13d8; // +0x13d8
    uint8_t pad_37[0x8]; // +0x13e0
    uint64_t f_13e8; // +0x13e8
    uint32_t f_13f0; // +0x13f0
    uint8_t pad_38[0x1c]; // +0x13f4
    vec128 f_1410; // +0x1410
    uint8_t pad_39[0x74]; // +0x1420
    uint32_t f_1494; // +0x1494
    uint8_t pad_40[0x80]; // +0x1498
    uint64_t f_1518; // +0x1518
    uint8_t pad_41[0x18]; // +0x1520
    uint64_t f_1538; // +0x1538
    uint8_t pad_42[0x4]; // +0x1540
    uint8_t f_1544; // +0x1544
    uint8_t pad_43[0x1fb]; // +0x1545
    uint64_t f_1740; // +0x1740
    uint8_t pad_44[0x88]; // +0x1748
    uint64_t f_17d0; // +0x17d0
    uint8_t pad_45[0x18]; // +0x17d8
    uint64_t f_17f0; // +0x17f0
    uint8_t pad_46[0x138]; // +0x17f8
    uint64_t f_1930; // +0x1930
    vec128 f_1938; // +0x1938
    uint8_t pad_47[0x12c]; // +0x1948
    uint32_t f_1a74; // +0x1a74
    uint64_t f_1a78; // +0x1a78
    uint64_t f_1a80; // +0x1a80
    uint64_t f_1a88; // +0x1a88
    double f_1a90; // +0x1a90
    float f_1a98; // +0x1a98
    vec128 f_1a9c; // +0x1a9c
    vec128 f_1aac; // +0x1aac
    uint8_t pad_48[0x4]; // +0x1abc
    uint64_t f_1ac0; // +0x1ac0
    float f_1ac8; // +0x1ac8
    uint8_t pad_49[0x24]; // +0x1acc
    uint64_t f_1af0; // +0x1af0
    uint64_t f_1af8; // +0x1af8
    uint8_t pad_50[0x3f0]; // +0x1b00
    vec128 f_1ef0; // +0x1ef0
    uint8_t pad_51[0x30]; // +0x1f00
    uint64_t f_1f30; // +0x1f30
    uint64_t f_1f38; // +0x1f38
    uint64_t f_1f40; // +0x1f40
    uint64_t f_1f48; // +0x1f48
    uint8_t pad_52[0xa0]; // +0x1f50
    uint8_t f_1ff0; // +0x1ff0
    uint8_t pad_53[0x7]; // +0x1ff1
    double f_1ff8; // +0x1ff8
    uint64_t f_2000; // +0x2000
    uint64_t f_2008; // +0x2008
    uint64_t f_2010; // +0x2010
    uint64_t f_2018; // +0x2018
    uint64_t f_2020; // +0x2020
    uint64_t f_2028; // +0x2028
    uint64_t f_2030; // +0x2030
    uint64_t f_2038; // +0x2038
    uint64_t f_2040; // +0x2040
    uint64_t f_2048; // +0x2048
    uint64_t f_2050; // +0x2050
    uint64_t f_2058; // +0x2058
    uint8_t pad_54[0x8]; // +0x2060
    uint64_t f_2068; // +0x2068
    vec128 f_2070; // +0x2070
    uint64_t f_2080; // +0x2080
    uint64_t f_2088; // +0x2088
    vec128 f_2090; // +0x2090
    vec128 f_20a0; // +0x20a0
    vec128 f_20b0; // +0x20b0
    vec128 f_20c0; // +0x20c0
    vec128 f_20d0; // +0x20d0
    vec128 f_20e0; // +0x20e0
    vec128 f_20f0; // +0x20f0
    vec128 f_2100; // +0x2100
    vec128 f_2110; // +0x2110
    vec128 f_2120; // +0x2120
    vec128 f_2130; // +0x2130
    vec128 f_2140; // +0x2140
    vec128 f_2150; // +0x2150
    vec128 f_2160; // +0x2160
    vec128 f_2170; // +0x2170
    vec128 f_2180; // +0x2180
    vec128 f_2190; // +0x2190
    vec128 f_21a0; // +0x21a0
    vec128 f_21b0; // +0x21b0
    vec128 f_21c0; // +0x21c0
    uint64_t f_21d0; // +0x21d0
    uint8_t pad_55[0x8]; // +0x21d8
    uint64_t f_21e0; // +0x21e0
    uint64_t f_21e8; // +0x21e8
    uint64_t f_21f0; // +0x21f0
    uint8_t pad_56[0x8]; // +0x21f8
    vec128 f_2200; // +0x2200
    uint32_t f_2210; // +0x2210
    uint8_t pad_57[0xc]; // +0x2214
    vec128 f_2220; // +0x2220
    vec128 f_2230; // +0x2230
    vec128 f_2240; // +0x2240
    vec128 f_2250; // +0x2250
    uint64_t f_2260; // +0x2260
    vec128 f_2268; // +0x2268
    uint64_t f_2278; // +0x2278
    vec128 f_2280; // +0x2280
    uint64_t f_2290; // +0x2290
    uint64_t f_2298; // +0x2298
    uint64_t f_22a0; // +0x22a0
    uint64_t f_22a8; // +0x22a8
    uint8_t pad_58[0x4]; // +0x22b0
    uint32_t f_22b4; // +0x22b4
    uint64_t f_22b8; // +0x22b8
    uint64_t f_22c0; // +0x22c0
    double f_22c8; // +0x22c8
    vec128 f_22d0; // +0x22d0
    uint64_t f_22e0; // +0x22e0
    vec128 f_22e8; // +0x22e8
    uint8_t pad_59[0x10]; // +0x22f8
    uint32_t f_2308; // +0x2308
    uint32_t f_230c; // +0x230c
    uint8_t pad_60[0x100]; // +0x2310
    uint64_t f_2410; // +0x2410
    uint8_t pad_61[0x998]; // +0x2418
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_19d63a0 = 0x19d63a0u; // size=456 AOB: 56 57 53 48 83 EC 20 48 B8 FF FF FF FF FF FF FF 7F 48 39 42 10 0F 83 ?? ?? ?? ?? 48 89 D7 48 89
constexpr uint32_t fn_19d6570 = 0x19d6570u; // size=1140 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 04 00 00 0F 29 BC 24 E0 04 00 00 0F 29 B4 24 D0
constexpr uint32_t fn_1b78550 = 0x1b78550u; // size=85 AOB: 56 48 83 EC 20 48 89 91 50 03 00 00 48 89 91 40 03 00 00 48 8B B1 B0 04 00 00 48 8B 46 10 48 B9
constexpr uint32_t fn_1d3eea0 = 0x1d3eea0u; // size=26226 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 41 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 20 41
constexpr uint32_t fn_2b84af0 = 0x2b84af0u; // size=1322 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 66 0F 7F B4 24 60 02 00 00 48 89 CE C6
constexpr uint32_t fn_2b85020 = 0x2b85020u; // size=789 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 40 48 89 D6 0F B6 81 F6 22 00 00 3C 04 0F 85 ?? ?? ?? ??
constexpr uint32_t fn_2b85340 = 0x2b85340u; // size=193 AOB: 56 57 48 83 EC 28 48 8B B9 B8 22 00 00 48 83 7F 10 00 0F 85 ?? ?? ?? ?? 48 89 CE 48 C7 47 10 FF
constexpr uint32_t fn_2b85410 = 0x2b85410u; // size=831 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 88 05 00 00 0F 29 BC 24 70 05 00 00 0F 29 B4 24 60 05 00 00
constexpr uint32_t fn_2b85750 = 0x2b85750u; // size=631 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 44 0F 7F 44 24 60 66 0F 7F 7C 24 50 66 0F 7F
constexpr uint32_t fn_2b859d0 = 0x2b859d0u; // size=7506 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 4F 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 94 24 50 4F
constexpr uint32_t fn_2b87730 = 0x2b87730u; // size=3200 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 44 0F 29 BC 24 00 01 00 00 44 0F 29 B4
constexpr uint32_t fn_2b883b0 = 0x2b883b0u; // size=88 AOB: 48 83 EC 28 0F B6 81 F6 22 00 00 88 81 F7 22 00 00 88 91 F6 22 00 00 48 8B 81 B8 22 00 00 48 BA
constexpr uint32_t fn_2b88410 = 0x2b88410u; // size=6716 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 BC 24 D0 03 00 00 44 0F 29 B4
constexpr uint32_t fn_2b89e50 = 0x2b89e50u; // size=399 AOB: 41 57 41 56 56 57 53 48 83 EC 30 66 0F 7F 74 24 20 4C 8B B9 B8 22 00 00 49 83 7F 10 00 0F 85 5E
constexpr uint32_t fn_2b8a450 = 0x2b8a450u; // size=502 AOB: 56 57 53 48 83 EC 30 4C 89 C3 48 89 D7 48 89 CE 4C 89 44 24 28 48 83 BA 78 20 00 00 00 0F 84 A8
constexpr uint32_t fn_2bcc110 = 0x2bcc110u; // size=892 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC B0 06 00 00 4C 89 CF 4C 89 C3 49 89 D6 0F B6 AC 24 18 07
constexpr uint32_t fn_2bcc490 = 0x2bcc490u; // size=45982 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 4E 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F A4 24 B0
constexpr uint32_t fn_2bd7830 = 0x2bd7830u; // size=1753 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0D 00 00 48 89 CE 4C 8B A2 B8 22 00 00 49 8B 44
constexpr uint32_t fn_2bd7f10 = 0x2bd7f10u; // size=1415 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 03 00 00 0F 29 BC 24 60 03 00 00 0F 29 B4 24 50
constexpr uint32_t fn_2bd84a0 = 0x2bd84a0u; // size=10107 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 20 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 B0 20 00
constexpr uint32_t fn_2bdac20 = 0x2bdac20u; // size=733 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 28 07 00 00 0F 29 BC 24 10 07 00 00 0F 29 B4 24 00 07 00 00
constexpr uint32_t fn_2bdaf00 = 0x2bdaf00u; // size=51770 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? FA 0E 73 01 48 29 C4 66 44 0F 7F 8C 24 D0
constexpr uint32_t fn_2c9ed50 = 0x2c9ed50u; // size=1089 AOB: 41 57 41 56 56 57 53 48 83 EC 40 48 89 CE 45 84 C9 0F 84 ?? ?? ?? ?? 48 89 D7 48 8B 42 10 48 B9
constexpr uint32_t fn_2d18390 = 0x2d18390u; // size=782 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 CE 41 8B 40 10 3D 00 30 00 6E 75
constexpr uint32_t fn_2d186a0 = 0x2d186a0u; // size=619 AOB: 41 56 56 57 55 53 48 83 EC 20 48 8B 19 48 8B 43 10 49 BE FF FF FF FF FF FF FF 7F 4C 39 F0 0F 83
constexpr uint32_t fn_2d18910 = 0x2d18910u; // size=2119 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 44 0F 29 94 24 A0 00 00 00 44 0F 29 8C
constexpr uint32_t fn_2d19160 = 0x2d19160u; // size=354 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 38 0F 29 74 24 20 4C 8B 21 49 83 7C 24 10 00 0F 85 25 01 00
constexpr uint32_t fn_2d192d0 = 0x2d192d0u; // size=1363 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 50 0F 29 7C 24 40 0F 29 74 24 30 4C 8B 31 49 83 7E 10 00
constexpr uint32_t fn_2d19830 = 0x2d19830u; // size=238 AOB: 56 48 83 EC 20 80 3A 00 74 06 48 83 C4 20 5E C3 8B 52 04 81 FA 00 00 80 6E 72 EF 4D 89 C1 49 B8
constexpr uint32_t fn_30d8d50 = 0x30d8d50u; // size=933 AOB: 41 56 56 57 53 48 81 EC 48 02 00 00 48 89 D6 48 8D 05 ?? ?? ?? ?? 48 63 0C 88 48 01 C1 FF E1 48

} // namespace stalzoner_sdk::sr_client_screens_shop_cases
