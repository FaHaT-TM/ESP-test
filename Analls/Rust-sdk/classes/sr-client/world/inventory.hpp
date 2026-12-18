#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\inventory.rs
namespace stalzoner_sdk::sr_client_world_inventory {

struct WorldInventory {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x1]; // +0x6
    uint64_t f_7; // +0x7
    uint32_t f_f; // +0xf
    uint8_t pad_02[0x2]; // +0x13
    uint8_t f_15; // +0x15
    uint8_t pad_03[0x2]; // +0x16
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint32_t f_80; // +0x80
    uint32_t f_84; // +0x84
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x18]; // +0xa8
    uint64_t f_c0; // +0xc0
    vec128 f_c8; // +0xc8
    double f_d8; // +0xd8
    vec128 f_e0; // +0xe0
    double f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint8_t pad_05[0x8]; // +0x100
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint32_t f_118; // +0x118
    vec128 f_11c; // +0x11c
    uint8_t pad_06[0x3]; // +0x12c
    uint8_t f_12f; // +0x12f
    uint8_t f_130; // +0x130
    uint8_t pad_07[0x4f]; // +0x131
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint32_t f_190; // +0x190
    uint8_t pad_08[0x4]; // +0x194
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_09[0x10]; // +0x1e0
    uint64_t f_1f0; // +0x1f0
    double f_1f8; // +0x1f8
    uint8_t pad_10[0x10]; // +0x200
    uint64_t f_210; // +0x210
    uint8_t pad_11[0x4]; // +0x218
    uint32_t f_21c; // +0x21c
    uint8_t pad_12[0x22]; // +0x220
    uint8_t f_242; // +0x242
    uint8_t pad_13[0x1]; // +0x243
    uint8_t f_244; // +0x244
    uint8_t pad_14[0x3]; // +0x245
    uint64_t f_248; // +0x248
    uint8_t pad_15[0x8]; // +0x250
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
    uint64_t f_278; // +0x278
    uint32_t f_280; // +0x280
    uint8_t pad_16[0x4]; // +0x284
    uint64_t f_288; // +0x288
    uint8_t pad_17[0x10]; // +0x290
    uint64_t f_2a0; // +0x2a0
    uint8_t pad_18[0x18]; // +0x2a8
    uint64_t f_2c0; // +0x2c0
    uint8_t pad_19[0x10]; // +0x2c8
    uint64_t f_2d8; // +0x2d8
    uint64_t f_2e0; // +0x2e0
    uint8_t pad_20[0x8]; // +0x2e8
    uint64_t f_2f0; // +0x2f0
    uint8_t pad_21[0x8]; // +0x2f8
    uint64_t f_300; // +0x300
    uint8_t pad_22[0x18]; // +0x308
    uint64_t f_320; // +0x320
    uint64_t f_328; // +0x328
    uint8_t pad_23[0x10]; // +0x330
    uint64_t f_340; // +0x340
    uint8_t pad_24[0x20]; // +0x348
    vec128 f_368; // +0x368
    double f_378; // +0x378
    uint64_t f_380; // +0x380
    uint64_t f_388; // +0x388
    uint64_t f_390; // +0x390
    uint8_t pad_25[0x10]; // +0x398
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_26[0x10]; // +0x3b8
    uint64_t f_3c8; // +0x3c8
    uint8_t pad_27[0x18]; // +0x3d0
    uint64_t f_3e8; // +0x3e8
    uint32_t f_3f0; // +0x3f0
    uint8_t pad_28[0x2c]; // +0x3f4
    uint64_t f_420; // +0x420
    uint8_t pad_29[0x10]; // +0x428
    uint64_t f_438; // +0x438
    uint64_t f_440; // +0x440
    uint8_t pad_30[0x8]; // +0x448
    uint64_t f_450; // +0x450
    uint64_t f_458; // +0x458
    uint64_t f_460; // +0x460
    uint64_t f_468; // +0x468
    uint64_t f_470; // +0x470
    uint64_t f_478; // +0x478
    uint64_t f_480; // +0x480
    uint64_t f_488; // +0x488
    uint64_t f_490; // +0x490
    uint64_t f_498; // +0x498
    uint64_t f_4a0; // +0x4a0
    uint64_t f_4a8; // +0x4a8
    uint64_t f_4b0; // +0x4b0
    uint64_t f_4b8; // +0x4b8
    uint64_t f_4c0; // +0x4c0
    uint64_t f_4c8; // +0x4c8
    uint64_t f_4d0; // +0x4d0
    uint64_t f_4d8; // +0x4d8
    uint64_t f_4e0; // +0x4e0
    uint64_t f_4e8; // +0x4e8
    uint8_t f_4f0; // +0x4f0
    uint8_t f_4f1; // +0x4f1
    uint8_t f_4f2; // +0x4f2
    uint8_t pad_31[0x5]; // +0x4f3
    uint64_t f_4f8; // +0x4f8
    uint8_t pad_32[0x68]; // +0x500
    uint32_t f_568; // +0x568
    uint8_t pad_33[0x1c]; // +0x56c
    uint64_t f_588; // +0x588
    uint8_t pad_34[0x18]; // +0x590
    uint64_t f_5a8; // +0x5a8
    uint8_t pad_35[0x38]; // +0x5b0
    uint32_t f_5e8; // +0x5e8
    uint8_t pad_36[0x14]; // +0x5ec
    uint64_t f_600; // +0x600
    uint8_t f_608; // +0x608
    uint8_t pad_37[0x6f]; // +0x609
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint64_t f_688; // +0x688
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_38[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_39[0x8]; // +0x6b8
    uint64_t f_6c0; // +0x6c0
    uint8_t pad_40[0xe8]; // +0x6c8
    uint32_t f_7b0; // +0x7b0
    uint8_t pad_41[0xa74]; // +0x7b4
    uint32_t f_1228; // +0x1228
    uint8_t pad_42[0xc]; // +0x122c
    uint64_t f_1238; // +0x1238
    uint64_t f_1240; // +0x1240
    uint8_t pad_43[0x50]; // +0x1248
    uint64_t f_1298; // +0x1298
    uint64_t f_12a0; // +0x12a0
    uint8_t pad_44[0x168]; // +0x12a8
    uint64_t f_1410; // +0x1410
    uint64_t f_1418; // +0x1418
    uint8_t pad_45[0x300]; // +0x1420
    uint64_t f_1720; // +0x1720
    uint64_t f_1728; // +0x1728
    uint8_t pad_46[0x70]; // +0x1730
    uint64_t f_17a0; // +0x17a0
    uint64_t f_17a8; // +0x17a8
    uint8_t pad_47[0x40]; // +0x17b0
    uint64_t f_17f0; // +0x17f0
    uint64_t f_17f8; // +0x17f8
    uint8_t pad_48[0x28]; // +0x1800
    uint32_t f_1828; // +0x1828
    uint32_t f_182c; // +0x182c
    uint8_t pad_49[0x208]; // +0x1830
    uint64_t f_1a38; // +0x1a38
    uint64_t f_1a40; // +0x1a40
    uint8_t pad_50[0x1348]; // +0x1a48
    uint64_t f_2d90; // +0x2d90
    uint8_t pad_51[0x28]; // +0x2d98
    uint64_t f_2dc0; // +0x2dc0
    uint8_t pad_52[0x8]; // +0x2dc8
    uint64_t f_2dd0; // +0x2dd0
    uint64_t f_2dd8; // +0x2dd8
    uint64_t f_2de0; // +0x2de0
    uint64_t f_2de8; // +0x2de8
    uint32_t f_2df0; // +0x2df0
    uint8_t pad_53[0x4]; // +0x2df4
    uint64_t f_2df8; // +0x2df8
    uint64_t f_2e00; // +0x2e00
    uint64_t f_2e08; // +0x2e08
    uint8_t f_2e10; // +0x2e10
    uint8_t f_2e11; // +0x2e11
    uint8_t pad_54[0x7ce]; // +0x2e12
    uint32_t f_35e0; // +0x35e0
    uint8_t pad_55[0x4]; // +0x35e4
    uint64_t f_35e8; // +0x35e8
    uint8_t pad_56[0x10]; // +0x35f0
    uint64_t f_3600; // +0x3600
    uint64_t f_3608; // +0x3608
    uint8_t pad_57[0x208]; // +0x3610
    uint64_t f_3818; // +0x3818
    uint8_t pad_58[0x10]; // +0x3820
    uint64_t f_3830; // +0x3830
    uint64_t f_3838; // +0x3838
    uint64_t f_3840; // +0x3840
    uint8_t pad_59[0x38]; // +0x3848
    vec128 f_3880; // +0x3880
    uint64_t f_3890; // +0x3890
    uint64_t f_3898; // +0x3898
    uint64_t f_38a0; // +0x38a0
    uint64_t f_38a8; // +0x38a8
    uint64_t f_38b0; // +0x38b0
    uint8_t pad_60[0x2f0]; // +0x38b8
    uint64_t f_3ba8; // +0x3ba8
};

// Functions
constexpr uint32_t fn_9c30a0 = 0x9c30a0u; // size=914 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 83 B9 B8 17 00 00 00 0F 84 ?? ?? ?? ?? 48 89
constexpr uint32_t fn_9c3440 = 0x9c3440u; // size=1178 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 66 0F 7F 74 24 30 48 83 B9 B8 17 00 00 00 0F 84
constexpr uint32_t fn_a19630 = 0xa19630u; // size=3860 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 0F 29 B4 24 30 01 00 00 48 89 D6 48 8B
constexpr uint32_t fn_a32040 = 0xa32040u; // size=813 AOB: 56 57 48 83 EC 28 48 83 B9 50 1A 00 00 00 0F 84 ?? ?? ?? ?? 89 D6 48 89 CF 48 81 C1 58 1A 00 00
constexpr uint32_t fn_a511e0 = 0xa511e0u; // size=832 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 0F 7F 74 24 50 48 89 54 24 48 48 83 B9 B8 17
constexpr uint32_t fn_a516c0 = 0xa516c0u; // size=1191 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 4C 8B B9 F0 17 00 00 4D 85 FF 0F 84 ?? ?? ?? ??
constexpr uint32_t fn_b77410 = 0xb77410u; // size=2580 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC E0 00 00 00 44 0F 29 9C 24 D0 00 00 00 44 0F 29 94 24 C0
constexpr uint32_t fn_b7ab40 = 0xb7ab40u; // size=1414 AOB: 41 57 41 56 56 57 55 53 48 83 EC 28 89 D6 48 89 CF 66 89 54 24 26 E8 ?? ?? ?? ?? A8 01 0F 84 54
constexpr uint32_t fn_b7b350 = 0xb7b350u; // size=2301 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 0F 7F B4 24 80 00 00 00 4C 8B B9 20
constexpr uint32_t fn_b8d770 = 0xb8d770u; // size=676 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 40 0F B6 9C 24 A0 00 00 00 0F B6 81 46 18 00 00 3C FF 74
constexpr uint32_t fn_b8dde0 = 0xb8dde0u; // size=813 AOB: 56 57 48 83 EC 28 48 83 B9 B8 17 00 00 00 0F 84 ?? ?? ?? ?? 89 D6 48 89 CF 48 81 C1 C0 17 00 00
constexpr uint32_t fn_b8e110 = 0xb8e110u; // size=460 AOB: 41 57 41 56 56 57 53 48 83 EC 20 0F B6 81 46 18 00 00 3C FF 74 21 84 C0 0F 84 ?? ?? ?? ?? 48 8B
constexpr uint32_t fn_b8e450 = 0xb8e450u; // size=865 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 40 48 83 B9 B8 17 00 00 00 0F 84 ?? ?? ?? ?? 4C 89 C6
constexpr uint32_t fn_b90100 = 0xb90100u; // size=829 AOB: 41 57 41 56 56 57 53 48 83 EC 20 48 83 B9 B8 17 00 00 00 0F 84 ?? ?? ?? ?? 4C 89 C6 48 89 D7 48
constexpr uint32_t fn_b90c40 = 0xb90c40u; // size=1570 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 89 CE 0F B6 81 46 18 00 00 3C FF 74 3C 84 C0
constexpr uint32_t fn_b92c40 = 0xb92c40u; // size=227 AOB: 56 48 83 EC 20 48 83 B9 B8 17 00 00 00 0F 84 ?? ?? ?? ?? 48 89 CE 48 81 C1 C0 17 00 00 48 8D 15
constexpr uint32_t fn_b92d30 = 0xb92d30u; // size=460 AOB: 41 56 56 57 55 53 48 83 EC 20 48 83 B9 B8 17 00 00 00 0F 84 ?? ?? ?? ?? 89 D6 48 89 CF 89 D3 C1
constexpr uint32_t fn_b92f90 = 0xb92f90u; // size=393 AOB: 56 48 83 EC 20 48 83 B9 B8 17 00 00 00 0F 84 ?? ?? ?? ?? 48 89 CE 48 81 C1 C0 17 00 00 48 8D 15
constexpr uint32_t fn_b93120 = 0xb93120u; // size=230 AOB: 56 48 83 EC 20 48 83 B9 B8 17 00 00 00 0F 84 ?? ?? ?? ?? 48 89 CE 48 81 C1 C0 17 00 00 48 8D 15
constexpr uint32_t fn_b93210 = 0xb93210u; // size=1058 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 0F B6 C2 48 8D 15 ?? ?? ?? ?? 48 63 04 82 48 01
constexpr uint32_t fn_b9e800 = 0xb9e800u; // size=1024 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 0F 29 7C 24 50 0F 29 74 24 40 48 83 B9 B8 17 00
constexpr uint32_t fn_bd5d60 = 0xbd5d60u; // size=6890 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 C6 49 89 D7 48
constexpr uint32_t fn_bd7bf0 = 0xbd7bf0u; // size=1259 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 40 01 00 00 66 0F 29 B4 24 30 01 00 00 4C 89 C7 49 89 D6
constexpr uint32_t fn_bd89d0 = 0xbd89d0u; // size=298 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 48 0F 29 74 24 30 4C 89 C6 4D 85 C0 79 0F 31 DB 48 89 D9 48
constexpr uint32_t fn_c00040 = 0xc00040u; // size=1092 AOB: 56 57 53 48 83 EC 20 4D 8B 48 28 49 83 C1 EB 49 83 F9 06 0F 87 ?? ?? ?? ?? 49 8B 40 20 4C 8D 15
constexpr uint32_t fn_c059f0 = 0xc059f0u; // size=1448 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 03 00 00 83 B9 00 FB 00 00 02 0F 84 ?? ?? ?? ??
constexpr uint32_t fn_c49270 = 0xc49270u; // size=1744 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 83 B9 00 FB 00 00 02 75 13 31 C0 48 83 C4 48 5B
constexpr uint32_t fn_c49940 = 0xc49940u; // size=1671 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 66 0F 7F 74 24 70 48 89 CE 83 BA 00 FB
constexpr uint32_t fn_c4adb0 = 0xc4adb0u; // size=952 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 20 48 89 D6 41 83 F9 01 74 6A 45 85 C9 0F 85 1A 01 00
constexpr uint32_t fn_cdb8f0 = 0xcdb8f0u; // size=860 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC B8 00 00 00 48 89 4C 24 38 48 8D 7C 24 40 48 8B 42 30 48 89
constexpr uint32_t fn_f1b430 = 0xf1b430u; // size=3010 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 66 0F 7F BC 24 80 01 00 00 66 0F 7F B4
constexpr uint32_t fn_11b27d0 = 0x11b27d0u; // size=7060 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 0F 7F B4 24 00 05 00 00 48 89 D7 48
constexpr uint32_t fn_1404d20 = 0x1404d20u; // size=3649 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 44 0F 29 84 24 20 01 00 00 0F 29 BC 24
constexpr uint32_t fn_14dd140 = 0x14dd140u; // size=17217 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 09 00 00 0F 29 BC 24 C0 09 00 00 66 0F 7F B4 24
constexpr uint32_t fn_14f9c60 = 0x14f9c60u; // size=438 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 89 CE 66 44 89 44 24 26 83 BA 00 FB 00 00 02 75 07 31
constexpr uint32_t fn_152fd50 = 0x152fd50u; // size=985 AOB: 56 57 53 48 83 EC 40 8B 05 ?? ?? ?? ?? 85 C0 0F 85 ?? ?? ?? ?? 80 3D B4 5D 88 03 01 75 09 83 B9
constexpr uint32_t fn_1654620 = 0x1654620u; // size=3530 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 44 0F 29 BC 24 90 02 00 00 44 0F 29 B4
constexpr uint32_t fn_17744b0 = 0x17744b0u; // size=922 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 66 0F 7F 74 24 20 31 DB 83 B9 00 FB 00 00 02 0F
constexpr uint32_t fn_17a9850 = 0x17a9850u; // size=2845 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 44 0F 29 9C 24 A0 02 00 00 44 0F 29 94
constexpr uint32_t fn_17adfd0 = 0x17adfd0u; // size=1381 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 0F 29 BC 24 80 00 00 00 66 0F 7F 74 24
constexpr uint32_t fn_18da210 = 0x18da210u; // size=3023 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 0F 7F 74 24 50 4D 89 C5 48 89 D7 48 89 CB 4C
constexpr uint32_t fn_25b4890 = 0x25b4890u; // size=904 AOB: 41 57 41 56 56 57 53 48 83 EC 20 48 83 B9 50 1A 00 00 00 0F 84 ?? ?? ?? ?? 4C 89 C6 48 89 D7 48
constexpr uint32_t fn_26bf040 = 0x26bf040u; // size=1505 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 4C 8B B1 40 03 00 00 49 83 7E 10 00 0F 85 A3 05
constexpr uint32_t fn_2712880 = 0x2712880u; // size=834 AOB: 56 57 53 48 83 EC 20 48 83 B9 50 1A 00 00 00 0F 84 ?? ?? ?? ?? 89 D6 48 89 CF 48 81 C1 58 1A 00
constexpr uint32_t fn_27131d0 = 0x27131d0u; // size=1593 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 89 CE 48 C7 41 08 FF FF FF FF C6 41 28 02 48
constexpr uint32_t fn_2779f30 = 0x2779f30u; // size=2724 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 66 0F 7F B4 24 E0 00 00 00 48 89 D5 48
constexpr uint32_t fn_2795ba0 = 0x2795ba0u; // size=1765 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 66 0F 7F B4 24 70 01 00 00 48 89 CE 83
constexpr uint32_t fn_28d8e40 = 0x28d8e40u; // size=3742 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 8B 59 10 31 C0 48 83 FB 02 44 88 44 24 27 0F
constexpr uint32_t fn_2908e30 = 0x2908e30u; // size=425 AOB: 41 56 56 57 53 48 83 EC 28 4C 8B 31 48 C7 01 00 00 00 00 4D 85 F6 0F 84 ?? ?? ?? ?? 49 83 BE 50
constexpr uint32_t fn_2908fe0 = 0x2908fe0u; // size=974 AOB: 41 57 41 56 56 57 55 53 48 83 EC 28 89 D6 48 85 C9 0F 84 ?? ?? ?? ?? 48 83 B9 50 1A 00 00 00 0F
constexpr uint32_t fn_29093b0 = 0x29093b0u; // size=853 AOB: 56 57 53 48 83 EC 20 89 D6 48 85 C9 0F 84 ?? ?? ?? ?? 48 83 B9 50 1A 00 00 00 0F 84 ?? ?? ?? ??
constexpr uint32_t fn_2909710 = 0x2909710u; // size=369 AOB: 41 56 56 57 53 48 83 EC 28 4C 8B 31 48 C7 01 00 00 00 00 4D 85 F6 0F 84 ?? ?? ?? ?? 49 83 BE 50
constexpr uint32_t fn_2909890 = 0x2909890u; // size=473 AOB: 41 56 56 57 53 48 83 EC 28 4C 8B 31 48 C7 01 00 00 00 00 4D 85 F6 0F 84 ?? ?? ?? ?? 49 83 BE 50
constexpr uint32_t fn_29fb1a0 = 0x29fb1a0u; // size=5463 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 89 D6 48 89 CF 48 89 D1 E8 4F A2 A2
constexpr uint32_t fn_29feb80 = 0x29feb80u; // size=1821 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 0F 29 B4 24 A0 00 00 00 49 89 CC 48 8B
constexpr uint32_t fn_341a6b0 = 0x341a6b0u; // size=6480 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 06 00 00 66 0F 7F B4 24 20 06 00 00 49 89 CD 48

} // namespace stalzoner_sdk::sr_client_world_inventory
