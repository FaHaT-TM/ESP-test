#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\sources.rs
namespace stalzoner_sdk::sr_client_screens_item_info_sources {

struct ScreensItemInfoSources {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint32_t f_2; // +0x2
    uint64_t f_6; // +0x6
    uint64_t f_e; // +0xe
    uint8_t f_16; // +0x16
    uint8_t f_17; // +0x17
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint32_t f_98; // +0x98
    uint32_t f_9c; // +0x9c
    uint8_t pad_01[0x4]; // +0xa0
    uint32_t f_a4; // +0xa4
    uint8_t pad_02[0x10]; // +0xa8
    uint8_t f_b8; // +0xb8
    uint8_t f_b9; // +0xb9
    uint32_t f_ba; // +0xba
    uint8_t pad_03[0x2]; // +0xbe
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint32_t f_e0; // +0xe0
    uint32_t f_e4; // +0xe4
    uint64_t f_e8; // +0xe8
    vec128 f_f0; // +0xf0
    uint64_t f_100; // +0x100
    vec128 f_108; // +0x108
    uint64_t f_118; // +0x118
    vec128 f_120; // +0x120
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint8_t pad_04[0x8]; // +0x148
    vec128 f_150; // +0x150
    vec128 f_160; // +0x160
    uint64_t f_170; // +0x170
    float f_178; // +0x178
    uint8_t pad_05[0x4]; // +0x17c
    vec128 f_180; // +0x180
    vec128 f_190; // +0x190
    vec128 f_1a0; // +0x1a0
    uint64_t f_1b0; // +0x1b0
    vec128 f_1b8; // +0x1b8
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint32_t f_1f0; // +0x1f0
    uint8_t pad_06[0x4]; // +0x1f4
    uint64_t f_1f8; // +0x1f8
    uint8_t pad_07[0x8]; // +0x200
    uint64_t f_208; // +0x208
    uint64_t f_210; // +0x210
    uint64_t f_218; // +0x218
    uint32_t f_220; // +0x220
    uint8_t pad_08[0x14]; // +0x224
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint64_t f_248; // +0x248
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
    uint32_t f_278; // +0x278
    uint32_t f_27c; // +0x27c
    uint32_t f_280; // +0x280
    uint8_t pad_09[0x4]; // +0x284
    uint32_t f_288; // +0x288
    uint8_t pad_10[0x14]; // +0x28c
    uint64_t f_2a0; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint8_t pad_11[0x18]; // +0x2b8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_12[0x10]; // +0x2d8
    uint64_t f_2e8; // +0x2e8
    uint8_t pad_13[0x38]; // +0x2f0
    uint32_t f_328; // +0x328
    uint32_t f_32c; // +0x32c
    vec128 f_330; // +0x330
    uint64_t f_340; // +0x340
    uint8_t pad_14[0x10]; // +0x348
    uint64_t f_358; // +0x358
    uint8_t pad_15[0x50]; // +0x360
    uint64_t f_3b0; // +0x3b0
    uint64_t f_3b8; // +0x3b8
    uint8_t pad_16[0x18]; // +0x3c0
    uint64_t f_3d8; // +0x3d8
    uint64_t f_3e0; // +0x3e0
    uint8_t pad_17[0x8]; // +0x3e8
    uint64_t f_3f0; // +0x3f0
    uint64_t f_3f8; // +0x3f8
    uint64_t f_400; // +0x400
    uint64_t f_408; // +0x408
    uint64_t f_410; // +0x410
    uint8_t f_418; // +0x418
    uint8_t pad_18[0x7]; // +0x419
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    uint64_t f_430; // +0x430
    uint64_t f_438; // +0x438
    uint64_t f_440; // +0x440
    uint64_t f_448; // +0x448
    uint64_t f_450; // +0x450
    uint64_t f_458; // +0x458
    vec128 f_460; // +0x460
    vec128 f_470; // +0x470
    vec128 f_480; // +0x480
    uint8_t pad_19[0x38]; // +0x490
    uint64_t f_4c8; // +0x4c8
    uint32_t f_4d0; // +0x4d0
    uint8_t pad_20[0xc]; // +0x4d4
    uint64_t f_4e0; // +0x4e0
    uint8_t pad_21[0x10]; // +0x4e8
    uint64_t f_4f8; // +0x4f8
    uint64_t f_500; // +0x500
    uint8_t pad_22[0x50]; // +0x508
    uint32_t f_558; // +0x558
    uint32_t f_55c; // +0x55c
    uint64_t f_560; // +0x560
    uint64_t f_568; // +0x568
    uint64_t f_570; // +0x570
    uint8_t pad_23[0x60]; // +0x578
    uint64_t f_5d8; // +0x5d8
    uint64_t f_5e0; // +0x5e0
    uint8_t pad_24[0x8]; // +0x5e8
    uint64_t f_5f0; // +0x5f0
    uint64_t f_5f8; // +0x5f8
    uint8_t pad_25[0x98]; // +0x600
    uint64_t f_698; // +0x698
    uint8_t pad_26[0x40]; // +0x6a0
    uint64_t f_6e0; // +0x6e0
    uint8_t pad_27[0x568]; // +0x6e8
    uint64_t f_c50; // +0xc50
    uint8_t pad_28[0x3b8]; // +0xc58
    uint64_t f_1010; // +0x1010
    uint8_t pad_29[0x40]; // +0x1018
    uint64_t f_1058; // +0x1058
    uint8_t pad_30[0x10]; // +0x1060
    uint64_t f_1070; // +0x1070
    uint64_t f_1078; // +0x1078
    uint64_t f_1080; // +0x1080
    uint64_t f_1088; // +0x1088
    uint8_t pad_31[0x88]; // +0x1090
    uint64_t f_1118; // +0x1118
    uint64_t f_1120; // +0x1120
    uint8_t pad_32[0x8]; // +0x1128
    uint64_t f_1130; // +0x1130
    uint64_t f_1138; // +0x1138
    uint64_t f_1140; // +0x1140
    uint64_t f_1148; // +0x1148
    uint64_t f_1150; // +0x1150
    uint8_t pad_33[0x8]; // +0x1158
    uint64_t f_1160; // +0x1160
    uint8_t pad_34[0x10]; // +0x1168
    uint64_t f_1178; // +0x1178
    uint64_t f_1180; // +0x1180
    uint64_t f_1188; // +0x1188
    uint8_t pad_35[0x30]; // +0x1190
    uint64_t f_11c0; // +0x11c0
    uint64_t f_11c8; // +0x11c8
    uint64_t f_11d0; // +0x11d0
    uint8_t pad_36[0x8]; // +0x11d8
    uint64_t f_11e0; // +0x11e0
    uint8_t pad_37[0x8]; // +0x11e8
    uint64_t f_11f0; // +0x11f0
    uint64_t f_11f8; // +0x11f8
    uint64_t f_1200; // +0x1200
    uint32_t f_1208; // +0x1208
    uint8_t pad_38[0x1c]; // +0x120c
    uint64_t f_1228; // +0x1228
    uint8_t pad_39[0x8]; // +0x1230
    uint64_t f_1238; // +0x1238
    uint64_t f_1240; // +0x1240
    uint8_t pad_40[0x8]; // +0x1248
    uint64_t f_1250; // +0x1250
    uint64_t f_1258; // +0x1258
    uint8_t pad_41[0x10]; // +0x1260
    uint64_t f_1270; // +0x1270
    uint8_t pad_42[0x8]; // +0x1278
    uint64_t f_1280; // +0x1280
    uint8_t pad_43[0x20]; // +0x1288
    uint64_t f_12a8; // +0x12a8
    uint64_t f_12b0; // +0x12b0
    uint64_t f_12b8; // +0x12b8
    uint8_t pad_44[0x30]; // +0x12c0
    uint64_t f_12f0; // +0x12f0
    uint64_t f_12f8; // +0x12f8
    uint64_t f_1300; // +0x1300
    uint8_t pad_45[0x8]; // +0x1308
    uint64_t f_1310; // +0x1310
    uint64_t f_1318; // +0x1318
    uint8_t pad_46[0x8]; // +0x1320
    uint64_t f_1328; // +0x1328
    uint64_t f_1330; // +0x1330
    uint64_t f_1338; // +0x1338
    uint64_t f_1340; // +0x1340
    uint64_t f_1348; // +0x1348
    uint8_t pad_47[0x10]; // +0x1350
    uint64_t f_1360; // +0x1360
    uint64_t f_1368; // +0x1368
    uint64_t f_1370; // +0x1370
    uint8_t pad_48[0x8]; // +0x1378
    uint64_t f_1380; // +0x1380
    uint8_t pad_49[0x10]; // +0x1388
    uint64_t f_1398; // +0x1398
    uint8_t pad_50[0xb8]; // +0x13a0
    uint64_t f_1458; // +0x1458
    uint8_t pad_51[0xd0]; // +0x1460
    uint64_t f_1530; // +0x1530
    uint8_t pad_52[0x10f0]; // +0x1538
    uint64_t f_2628; // +0x2628
    uint8_t pad_53[0x760]; // +0x2630
    uint64_t f_2d90; // +0x2d90
    uint8_t pad_54[0x18]; // +0x2d98
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_55[0x98]; // +0x2db8
    vec128 f_2e50; // +0x2e50
    uint64_t f_2e60; // +0x2e60
    uint64_t f_2e68; // +0x2e68
    uint8_t pad_56[0x368]; // +0x2e70
    uint64_t f_31d8; // +0x31d8
};

// Functions
constexpr uint32_t fn_908560 = 0x908560u; // size=259 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 20 48 89 D7 48 89 CE 4C 8B 62 08 4C 8B 6A 18 4D 89 EF
constexpr uint32_t fn_c7c020 = 0xc7c020u; // size=404 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 BF FF FF FF FF FF FF FF 7F 48 8B 59 48 48 8B
constexpr uint32_t fn_f49480 = 0xf49480u; // size=3031 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 08 00 00 48 83 B9 18 11 00 00 00 0F 84 71 06 00
constexpr uint32_t fn_f4a060 = 0xf4a060u; // size=2077 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 03 00 00 66 44 0F 7F 84 24 90 03 00 00 66 0F 7F
constexpr uint32_t fn_f4a880 = 0xf4a880u; // size=2061 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 03 00 00 66 44 0F 7F 84 24 90 03 00 00 66 0F 7F
constexpr uint32_t fn_f4b090 = 0xf4b090u; // size=2061 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 03 00 00 66 44 0F 7F 84 24 90 03 00 00 66 0F 7F
constexpr uint32_t fn_f4b8a0 = 0xf4b8a0u; // size=2051 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 03 00 00 66 44 0F 7F 84 24 90 03 00 00 66 0F 7F
constexpr uint32_t fn_104cdd0 = 0x104cdd0u; // size=13635 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 07 00 00 44 0F 29 94 24 10 07 00 00 44 0F 29 8C
constexpr uint32_t fn_1051ed0 = 0x1051ed0u; // size=11847 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 1D 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 90 1D
constexpr uint32_t fn_10c49e0 = 0x10c49e0u; // size=1959 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 66 44 0F 7F 84 24 E0 01 00 00 66 0F 7F
constexpr uint32_t fn_1160240 = 0x1160240u; // size=897 AOB: 41 57 41 56 56 57 53 48 81 EC A0 00 00 00 31 C0 45 29 C8 73 11 83 F8 01 74 1B 48 C7 01 FF FF FF
constexpr uint32_t fn_11605d0 = 0x11605d0u; // size=22442 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 07 00 00 66 44 0F 7F 84 24 50 07 00 00 0F 29 BC
constexpr uint32_t fn_1165d80 = 0x1165d80u; // size=1210 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 7F 84 24 D0 05 00 00 66 0F 7F
constexpr uint32_t fn_1166370 = 0x1166370u; // size=708 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 48 83 B9 20 11 00 00 00 0F 85 95 02 00
constexpr uint32_t fn_11666a0 = 0x11666a0u; // size=1990 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 66 44 0F 7F 84 24 A0 02 00 00 66 0F 7F
constexpr uint32_t fn_1167190 = 0x1167190u; // size=353 AOB: 56 57 48 81 EC 18 01 00 00 48 89 CE 48 B9 FF FF FF FF FF FF FF 7F 41 81 F8 7F 84 1E 00 0F 86 85
constexpr uint32_t fn_1167300 = 0x1167300u; // size=829 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 03 00 00 66 44 0F 7F 84 24 F0 02 00 00 66 0F 7F
constexpr uint32_t fn_1167640 = 0x1167640u; // size=913 AOB: 41 57 41 56 56 57 53 48 81 EC A0 00 00 00 41 81 F8 00 00 C0 5B 73 13 31 C0 83 F8 01 74 24 48 C7
constexpr uint32_t fn_1167d70 = 0x1167d70u; // size=337 AOB: 41 57 41 56 56 57 53 48 81 EC 80 05 00 00 0F 29 B4 24 70 05 00 00 0F 28 F3 4C 89 C3 48 89 D7 48
constexpr uint32_t fn_1167ed0 = 0x1167ed0u; // size=1230 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 08 00 00 66 44 0F 7F 84 24 40 08 00 00 66 0F 7F
constexpr uint32_t fn_1168980 = 0x1168980u; // size=405 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 66 44 0F 7F 44 24 40 66 0F 7F 7C 24 30 66 0F 7F
constexpr uint32_t fn_1168b20 = 0x1168b20u; // size=870 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 05 00 00 66 44 0F 7F 84 24 A0 05 00 00 66 0F 7F
constexpr uint32_t fn_1168e90 = 0x1168e90u; // size=1448 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 66 44 0F 7F 84 24 E0 00 00 00 66 0F 7F
constexpr uint32_t fn_1169440 = 0x1169440u; // size=472 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 44 0F 7F 44 24 50 66 0F 7F 7C 24 40 66 0F 7F
constexpr uint32_t fn_1169620 = 0x1169620u; // size=107 AOB: 48 83 EC 28 48 B8 FF FF FF FF FF FF FF 7F 48 8B 91 58 14 00 00 48 39 C2 73 35 4C 8D 42 01 4C 89
constexpr uint32_t fn_1169690 = 0x1169690u; // size=1085 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 83 B9 00 13 00 00 00 0F 85 ?? ?? ?? ?? 48 89
constexpr uint32_t fn_1169ec0 = 0x1169ec0u; // size=913 AOB: 41 57 41 56 56 57 53 48 81 EC A0 00 00 00 41 81 F8 00 00 00 5B 73 13 31 C0 83 F8 01 74 24 48 C7
constexpr uint32_t fn_116a320 = 0x116a320u; // size=303 AOB: 41 57 41 56 56 57 53 48 81 EC 80 05 00 00 0F 29 B4 24 70 05 00 00 48 89 D7 48 89 CE 41 81 B8 80
constexpr uint32_t fn_116ad30 = 0x116ad30u; // size=337 AOB: 41 57 41 56 56 57 53 48 81 EC 80 05 00 00 0F 29 B4 24 70 05 00 00 0F 28 F3 4C 89 C3 48 89 D7 48
constexpr uint32_t fn_116ae90 = 0x116ae90u; // size=1282 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 66 44 0F 7F 84 24 E0 00 00 00 66 0F 7F
constexpr uint32_t fn_116b580 = 0x116b580u; // size=329 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 20 48 83 B9 28 13 00 00 00 0F 85 ?? ?? ?? ?? 48 89 CE
constexpr uint32_t fn_116b6d0 = 0x116b6d0u; // size=511 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 89 D6 48 89 CF 48 8D 05 ?? ?? ?? ?? EB 05 90
constexpr uint32_t fn_116b930 = 0x116b930u; // size=420 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 60 48 83 B9 B0 11 00 00 00 0F 85 ?? ?? ?? ?? 48 89 CF 48
constexpr uint32_t fn_116c450 = 0x116c450u; // size=1223 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 89 CE 48 8B 82 18 11 00 00 48 85 C0
constexpr uint32_t fn_116ca30 = 0x116ca30u; // size=611 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 44 0F 7F 84 24 80 00 00 00 66 0F 7F
constexpr uint32_t fn_116cca0 = 0x116cca0u; // size=18530 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 25 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 A0 25
constexpr uint32_t fn_11a6f60 = 0x11a6f60u; // size=1684 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 89 D3 48 89 CE 48 8B 8A 10 02 00 00
constexpr uint32_t fn_11a7720 = 0x11a7720u; // size=1176 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 48 89 D3 48 89 CE 4C 89 84 24 20 01 00
constexpr uint32_t fn_1264e90 = 0x1264e90u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 59 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_1267250 = 0x1267250u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 5B 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_1267300 = 0x1267300u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 5E 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_12673b0 = 0x12673b0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 63 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_150d000 = 0x150d000u; // size=8074 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 02 00 00 0F 29 B4 24 B0 02 00 00 0F B7 99 F8 00
constexpr uint32_t fn_16f5740 = 0x16f5740u; // size=1337 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 60 01 00 00 4C 89 C7 48 89 D6 48 89 CB 80 BA 47 02 00 00
constexpr uint32_t fn_16f6db0 = 0x16f6db0u; // size=10061 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 05 00 00 0F 29 BC 24 60 05 00 00 0F 29 B4 24 50
constexpr uint32_t fn_1753670 = 0x1753670u; // size=13185 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 0A 00 00 66 44 0F 7F A4 24 10 0A 00 00 66 44 0F
constexpr uint32_t fn_18261a0 = 0x18261a0u; // size=7170 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 0F 29 B4 24 C0 00 00 00 81 FA 01 B0 50
constexpr uint32_t fn_1862250 = 0x1862250u; // size=187 AOB: 48 83 EC 28 49 B8 FF FF FF FF FF FF FF 7F 48 8B 51 08 48 8B 42 10 4C 39 C0 73 68 48 FF C0 48 89
constexpr uint32_t fn_187dc90 = 0x187dc90u; // size=1820 AOB: 41 56 56 57 53 48 83 EC 58 66 0F 7F 74 24 40 8D 82 EB FF FF 8E 83 F8 03 0F 83 ?? ?? ?? ?? 48 8B
constexpr uint32_t fn_18c8430 = 0x18c8430u; // size=661 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 48 89 D6 45 89 C6 48 8B 52 20 4C 39 F2
constexpr uint32_t fn_18c86d0 = 0x18c86d0u; // size=709 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 48 89 D6 45 89 C6 48 8B 52 20 4C 39 F2
constexpr uint32_t fn_1a5c150 = 0x1a5c150u; // size=1267 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 4C 8B 81 80 00 00 00 4D 85 C0 0F 84 7A
constexpr uint32_t fn_1a5e010 = 0x1a5e010u; // size=1486 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 4C 8B 81 80 00 00 00 4D 85 C0 0F 84 55
constexpr uint32_t fn_23e72d0 = 0x23e72d0u; // size=2179 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 03 00 00 0F 29 BC 24 F0 02 00 00 0F 29 B4 24 E0
constexpr uint32_t fn_28876a0 = 0x28876a0u; // size=1711 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 0F 29 74 24 70 4C 8B 71 10 49 8B 46 10
constexpr uint32_t fn_2a2b0a0 = 0x2a2b0a0u; // size=258 AOB: 48 83 EC 28 48 8B 09 4C 8B 49 10 49 BA FF FF FF FF FF FF FF 7F 4D 39 D1 0F 83 ?? ?? ?? ?? 49 8D
constexpr uint32_t fn_2e53120 = 0x2e53120u; // size=1546 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 48 89 CE 4D 8B 29 49 8B 4D 10 49 B9 FF
constexpr uint32_t fn_2e90580 = 0x2e90580u; // size=2967 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 48 89 D7 48 89 CE 48 8B 05 ?? ?? ?? ??
constexpr uint32_t fn_3554b70 = 0x3554b70u; // size=1817 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 81 C2 A7 58 FF FF 83 FA 04 0F 87 ?? ?? ?? ?? 48
constexpr uint32_t fn_3562110 = 0x3562110u; // size=361 AOB: 56 48 83 EC 20 49 B9 FF FF FF FF FF FF FF 7F 89 D0 25 00 FF FF FF 3D 00 04 00 59 0F 85 B7 00 00
constexpr uint32_t fn_35d6140 = 0x35d6140u; // size=1981 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 66 44 0F 7F 84 24 B0 00 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_item_info_sources
