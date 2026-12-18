#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\operations.rs
namespace stalzoner_sdk::sr_client_screens_operations {

struct ScreensOperations {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x1]; // +0x6
    uint64_t f_7; // +0x7
    uint32_t f_f; // +0xf
    uint8_t pad_02[0x1]; // +0x13
    uint32_t f_14; // +0x14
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
    uint8_t f_78; // +0x78
    uint8_t f_79; // +0x79
    uint8_t pad_03[0x6]; // +0x7a
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint32_t f_b0; // +0xb0
    uint8_t pad_04[0x4]; // +0xb4
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_05[0x4]; // +0xf8
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    vec128 f_110; // +0x110
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint32_t f_130; // +0x130
    uint8_t pad_06[0x4]; // +0x134
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint32_t f_148; // +0x148
    uint32_t f_14c; // +0x14c
    uint8_t pad_07[0x8]; // +0x150
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_08[0x8]; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    vec128 f_1c0; // +0x1c0
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    vec128 f_1e8; // +0x1e8
    vec128 f_1f8; // +0x1f8
    vec128 f_208; // +0x208
    uint8_t pad_09[0x8]; // +0x218
    uint64_t f_220; // +0x220
    uint32_t f_228; // +0x228
    uint8_t pad_10[0x4]; // +0x22c
    uint64_t f_230; // +0x230
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint64_t f_248; // +0x248
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint32_t f_268; // +0x268
    uint8_t f_26c; // +0x26c
    uint8_t f_26d; // +0x26d
    uint8_t f_26e; // +0x26e
    uint8_t f_26f; // +0x26f
    uint8_t pad_11[0x8]; // +0x270
    uint64_t f_278; // +0x278
    vec128 f_280; // +0x280
    vec128 f_290; // +0x290
    uint64_t f_2a0; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint8_t pad_12[0x20]; // +0x2b0
    uint64_t f_2d0; // +0x2d0
    vec128 f_2d8; // +0x2d8
    vec128 f_2e8; // +0x2e8
    uint64_t f_2f8; // +0x2f8
    uint8_t pad_13[0x1]; // +0x300
    uint32_t f_301; // +0x301
    uint8_t pad_14[0x3]; // +0x305
    vec128 f_308; // +0x308
    vec128 f_318; // +0x318
    vec128 f_328; // +0x328
    vec128 f_338; // +0x338
    uint8_t pad_15[0x18]; // +0x348
    uint64_t f_360; // +0x360
    uint64_t f_368; // +0x368
    uint8_t pad_16[0x8]; // +0x370
    uint64_t f_378; // +0x378
    uint64_t f_380; // +0x380
    uint8_t pad_17[0x8]; // +0x388
    uint64_t f_390; // +0x390
    uint64_t f_398; // +0x398
    uint8_t pad_18[0x8]; // +0x3a0
    uint64_t f_3a8; // +0x3a8
    uint8_t pad_19[0x10]; // +0x3b0
    uint64_t f_3c0; // +0x3c0
    uint8_t pad_20[0x10]; // +0x3c8
    uint64_t f_3d8; // +0x3d8
    uint8_t pad_21[0x48]; // +0x3e0
    uint64_t f_428; // +0x428
    uint64_t f_430; // +0x430
    uint64_t f_438; // +0x438
    uint8_t pad_22[0x10]; // +0x440
    double f_450; // +0x450
    uint8_t pad_23[0x50]; // +0x458
    uint64_t f_4a8; // +0x4a8
    uint8_t pad_24[0x10]; // +0x4b0
    uint64_t f_4c0; // +0x4c0
    uint64_t f_4c8; // +0x4c8
    uint8_t pad_25[0x8]; // +0x4d0
    uint64_t f_4d8; // +0x4d8
    uint64_t f_4e0; // +0x4e0
    uint8_t pad_26[0x1fd8]; // +0x4e8
    uint64_t f_24c0; // +0x24c0
    uint64_t f_24c8; // +0x24c8
    uint8_t pad_27[0x8e0]; // +0x24d0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_c86930 = 0xc86930u; // size=370 AOB: 56 57 53 48 81 EC 40 02 00 00 80 3A 00 0F 85 ?? ?? ?? ?? 8B 42 04 3D 0A 00 50 6F 74 27 3D 0B 00
constexpr uint32_t fn_fc2350 = 0xfc2350u; // size=776 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC F0 00 00 00 48 89 CE 48 85 D2 0F 84 ?? ?? ?? ?? 4C 89
constexpr uint32_t fn_fdcc60 = 0xfdcc60u; // size=14224 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 66 44 0F 7F 84 24 50 02 00 00 66 0F 7F
constexpr uint32_t fn_1611500 = 0x1611500u; // size=4119 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 10 18 00
constexpr uint32_t fn_1783ed0 = 0x1783ed0u; // size=5119 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 0A 00 00 0F 29 B4 24 E0 0A 00 00 44 89 CD 49 89
constexpr uint32_t fn_1827db0 = 0x1827db0u; // size=806 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 66 44 0F 7F 84 24 70 02 00 00 66 0F 7F
constexpr uint32_t fn_18642b0 = 0x18642b0u; // size=7824 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 20 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 D5 48 89 CE 48
constexpr uint32_t fn_1866140 = 0x1866140u; // size=1047 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 40 02 00 00 80 3A 00 0F 85 ?? ?? ?? ?? 8B 5A 04 48 8B 71
constexpr uint32_t fn_1b52490 = 0x1b52490u; // size=270 AOB: 56 48 81 EC 80 02 00 00 48 89 CE 8B 91 20 03 00 00 44 8B 81 24 03 00 00 E8 ?? ?? ?? ?? 48 C7 86
constexpr uint32_t fn_1bce6a0 = 0x1bce6a0u; // size=3130 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 0B 00 00 66 0F 7F B4 24 C0 0B 00 00 4C 89 8C 24
constexpr uint32_t fn_1c70cc0 = 0x1c70cc0u; // size=3207 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 3A B1 69 02 48 29 C4 44 0F 29 8C 24 D0 13
constexpr uint32_t fn_1c71de0 = 0x1c71de0u; // size=629 AOB: 41 57 41 56 56 57 53 48 81 EC 90 02 00 00 41 80 38 00 75 7F 41 8B 78 04 81 FF 00 00 51 6F 72 73
constexpr uint32_t fn_1c72060 = 0x1c72060u; // size=5275 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 1E 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 B0 1E 00
constexpr uint32_t fn_1e19820 = 0x1e19820u; // size=111 AOB: 56 48 81 EC 40 02 00 00 48 8B 31 48 83 7E 10 00 75 4F 48 C7 46 10 FF FF FF FF 48 8D 4E 20 48 8B
constexpr uint32_t fn_1e19890 = 0x1e19890u; // size=232 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 89 CE 4C 8B 3A 49 8B 47 10 48 B9 FF FF FF FF FF FF FF
constexpr uint32_t fn_1e19cd0 = 0x1e19cd0u; // size=158 AOB: 56 57 53 48 83 EC 30 48 89 CE 48 8B 3A 48 8B 47 10 48 B9 FF FF FF FF FF FF FF 7F 48 39 C8 73 70
constexpr uint32_t fn_1e1c240 = 0x1e1c240u; // size=46310 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 5B 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 70 5B
constexpr uint32_t fn_1e92280 = 0x1e92280u; // size=17190 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 32 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 70 32
constexpr uint32_t fn_1e96950 = 0x1e96950u; // size=35931 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 5E 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 A0 5E
constexpr uint32_t fn_1ea2470 = 0x1ea2470u; // size=13903 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 8A 99 46 02 48 29 C4 0F 29 BC 24 D0 38 00
constexpr uint32_t fn_1ea5ac0 = 0x1ea5ac0u; // size=4279 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 00 14 00
constexpr uint32_t fn_21391e0 = 0x21391e0u; // size=63706 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 6D 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F A4 24 10
constexpr uint32_t fn_214d860 = 0x214d860u; // size=3139 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 0D 00 00 66 44 0F 7F 84 24 80 0D 00 00 66 0F 7F
constexpr uint32_t fn_292d770 = 0x292d770u; // size=623 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 4C 8B 31 48 8B 41 08 4C 8B 02 4C 8B 4A
constexpr uint32_t fn_297b440 = 0x297b440u; // size=718 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 4C 89 CF 4C 89 C3 49 89 D6 48 89 CE B1
constexpr uint32_t fn_297b710 = 0x297b710u; // size=29986 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 67 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 70 67
constexpr uint32_t fn_2a07540 = 0x2a07540u; // size=543 AOB: 56 57 53 48 81 EC 40 02 00 00 41 81 F8 2A 00 50 6F 0F 85 ?? ?? ?? ?? 41 B0 01 31 C0 F0 44 0F B0
constexpr uint32_t fn_2b0bb80 = 0x2b0bb80u; // size=1589 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 4C 89 C7 49 89 D6 48 89 CE 48 83 C1 40
constexpr uint32_t fn_2b79870 = 0x2b79870u; // size=1692 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 4C 89 C3 48 89 CE 48 89 54 24 28 4C 89
constexpr uint32_t fn_2c91fc0 = 0x2c91fc0u; // size=6685 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 94 24 20
constexpr uint32_t fn_2cde520 = 0x2cde520u; // size=1158 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4D 89 CF 4C 89 C7 48 89 D3 48 89 CE 4C
constexpr uint32_t fn_2cdeb40 = 0x2cdeb40u; // size=4098 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 30
constexpr uint32_t fn_2ce8970 = 0x2ce8970u; // size=14568 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 37 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 60
constexpr uint32_t fn_2cec260 = 0x2cec260u; // size=16619 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 34 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 20
constexpr uint32_t fn_2d3b7c0 = 0x2d3b7c0u; // size=25959 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 4B 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 A4 24 20 4B
constexpr uint32_t fn_2d78f30 = 0x2d78f30u; // size=687 AOB: 41 56 56 57 53 48 81 EC 78 02 00 00 48 89 CE 48 8B 89 C0 03 00 00 48 B8 FF FF FF FF FF FF FF 7F
constexpr uint32_t fn_2daac80 = 0x2daac80u; // size=1491 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 48 89 CE 48 8B B9 38 04 00 00 B1 01 31
constexpr uint32_t fn_2dab2f0 = 0x2dab2f0u; // size=310 AOB: 56 57 53 48 81 EC 80 02 00 00 48 89 CE 48 8B 49 38 48 B8 FF FF FF FF FF FF FF 7F 48 39 41 10 0F

} // namespace stalzoner_sdk::sr_client_screens_operations
