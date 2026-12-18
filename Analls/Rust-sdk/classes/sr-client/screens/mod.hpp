#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\mod.rs
namespace stalzoner_sdk::sr_client_screens_mod {

struct ScreensMod {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint32_t f_2; // +0x2
    uint32_t f_6; // +0x6
    uint8_t pad_01[0x1]; // +0xa
    uint8_t f_b; // +0xb
    uint8_t pad_02[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint32_t f_60; // +0x60
    float f_64; // +0x64
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint32_t f_70; // +0x70
    uint8_t pad_03[0x4]; // +0x74
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint32_t f_98; // +0x98
    uint32_t f_9c; // +0x9c
    vec128 f_a0; // +0xa0
    uint64_t f_b0; // +0xb0
    uint32_t f_b8; // +0xb8
    uint8_t pad_04[0x4]; // +0xbc
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_05[0x20]; // +0xd0
    uint64_t f_f0; // +0xf0
    uint8_t pad_06[0xb0]; // +0xf8
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_07[0x10]; // +0x1b0
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint8_t pad_08[0x18]; // +0x1f0
    vec128 f_208; // +0x208
    uint64_t f_218; // +0x218
    vec128 f_220; // +0x220
    vec128 f_230; // +0x230
    vec128 f_240; // +0x240
    uint64_t f_250; // +0x250
    uint8_t pad_09[0x20]; // +0x258
    uint64_t f_278; // +0x278
    uint32_t f_280; // +0x280
    uint8_t pad_10[0x94]; // +0x284
    uint32_t f_318; // +0x318
    uint8_t pad_11[0xc]; // +0x31c
    uint64_t f_328; // +0x328
    uint8_t pad_12[0x38]; // +0x330
    vec128 f_368; // +0x368
    uint64_t f_378; // +0x378
    uint8_t pad_13[0xd0]; // +0x380
    vec128 f_450; // +0x450
    uint8_t pad_14[0x38]; // +0x460
    uint64_t f_498; // +0x498
    uint8_t pad_15[0x50]; // +0x4a0
    uint64_t f_4f0; // +0x4f0
    uint8_t pad_16[0x50]; // +0x4f8
    uint64_t f_548; // +0x548
    uint8_t pad_17[0x50]; // +0x550
    uint64_t f_5a0; // +0x5a0
    uint8_t pad_18[0xe8]; // +0x5a8
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_19[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_20[0x1cc]; // +0x6b8
    uint32_t f_884; // +0x884
    uint8_t pad_21[0x28]; // +0x888
    uint64_t f_8b0; // +0x8b0
    uint64_t f_8b8; // +0x8b8
    uint64_t f_8c0; // +0x8c0
    uint64_t f_8c8; // +0x8c8
    uint8_t pad_22[0x250]; // +0x8d0
    uint64_t f_b20; // +0xb20
    uint64_t f_b28; // +0xb28
    uint8_t pad_23[0x40]; // +0xb30
    uint64_t f_b70; // +0xb70
    uint64_t f_b78; // +0xb78
    uint8_t pad_24[0x10]; // +0xb80
    uint64_t f_b90; // +0xb90
    uint64_t f_b98; // +0xb98
    uint8_t pad_25[0x88]; // +0xba0
    uint64_t f_c28; // +0xc28
    uint8_t pad_26[0x158]; // +0xc30
    uint64_t f_d88; // +0xd88
    uint64_t f_d90; // +0xd90
    uint8_t pad_27[0x190]; // +0xd98
    uint64_t f_f28; // +0xf28
    uint64_t f_f30; // +0xf30
    uint8_t pad_28[0x10]; // +0xf38
    uint64_t f_f48; // +0xf48
    uint64_t f_f50; // +0xf50
    uint8_t pad_29[0xc]; // +0xf58
    uint32_t f_f64; // +0xf64
    uint64_t f_f68; // +0xf68
    uint64_t f_f70; // +0xf70
    uint8_t pad_30[0x98]; // +0xf78
    uint64_t f_1010; // +0x1010
    uint64_t f_1018; // +0x1018
    uint8_t pad_31[0x100]; // +0x1020
    uint64_t f_1120; // +0x1120
    uint8_t pad_32[0xd8]; // +0x1128
    uint64_t f_1200; // +0x1200
    uint64_t f_1208; // +0x1208
    uint8_t pad_33[0x48]; // +0x1210
    uint64_t f_1258; // +0x1258
    uint64_t f_1260; // +0x1260
    uint8_t pad_34[0x48]; // +0x1268
    uint64_t f_12b0; // +0x12b0
    uint64_t f_12b8; // +0x12b8
    uint8_t pad_35[0x48]; // +0x12c0
    uint64_t f_1308; // +0x1308
    uint64_t f_1310; // +0x1310
    uint8_t pad_36[0x280]; // +0x1318
    uint64_t f_1598; // +0x1598
    uint64_t f_15a0; // +0x15a0
    uint8_t pad_37[0x4f0]; // +0x15a8
    uint64_t f_1a98; // +0x1a98
    uint8_t pad_38[0x4c8]; // +0x1aa0
    uint64_t f_1f68; // +0x1f68
    uint8_t pad_39[0x50]; // +0x1f70
    uint64_t f_1fc0; // +0x1fc0
    uint8_t pad_40[0x100]; // +0x1fc8
    uint64_t f_20c8; // +0x20c8
    uint8_t pad_41[0x50]; // +0x20d0
    uint64_t f_2120; // +0x2120
    uint8_t pad_42[0x1b0]; // +0x2128
    uint64_t f_22d8; // +0x22d8
    uint8_t pad_43[0x50]; // +0x22e0
    uint64_t f_2330; // +0x2330
    uint8_t pad_44[0xd8]; // +0x2338
    uint64_t f_2410; // +0x2410
    uint8_t pad_45[0x8]; // +0x2418
    uint64_t f_2420; // +0x2420
    uint8_t pad_46[0x1c8]; // +0x2428
    uint64_t f_25f0; // +0x25f0
    uint8_t pad_47[0x128]; // +0x25f8
    uint64_t f_2720; // +0x2720
    uint64_t f_2728; // +0x2728
    uint8_t pad_48[0x318]; // +0x2730
    uint64_t f_2a48; // +0x2a48
    uint64_t f_2a50; // +0x2a50
    uint8_t pad_49[0x68]; // +0x2a58
    uint64_t f_2ac0; // +0x2ac0
    uint64_t f_2ac8; // +0x2ac8
    uint8_t pad_50[0x20]; // +0x2ad0
    uint64_t f_2af0; // +0x2af0
    uint64_t f_2af8; // +0x2af8
    uint64_t f_2b00; // +0x2b00
    uint64_t f_2b08; // +0x2b08
    uint64_t f_2b10; // +0x2b10
    uint64_t f_2b18; // +0x2b18
    uint8_t pad_51[0x98]; // +0x2b20
    vec128 f_2bb8; // +0x2bb8
    vec128 f_2bc8; // +0x2bc8
    vec128 f_2bd8; // +0x2bd8
    vec128 f_2be8; // +0x2be8
    uint8_t pad_52[0x8]; // +0x2bf8
    double f_2c00; // +0x2c00
    uint8_t pad_53[0x88]; // +0x2c08
    uint64_t f_2c90; // +0x2c90
    uint64_t f_2c98; // +0x2c98
    uint8_t pad_54[0x108]; // +0x2ca0
    uint64_t f_2da8; // +0x2da8
    uint64_t f_2db0; // +0x2db0
    uint64_t f_2db8; // +0x2db8
    uint8_t pad_55[0x390]; // +0x2dc0
    vec128 f_3150; // +0x3150
    vec128 f_3160; // +0x3160
    vec128 f_3170; // +0x3170
    vec128 f_3180; // +0x3180
    uint8_t pad_56[0x1f8]; // +0x3190
    uint64_t f_3388; // +0x3388
    uint64_t f_3390; // +0x3390
    uint8_t pad_57[0x1b8]; // +0x3398
    vec128 f_3550; // +0x3550
    double f_3560; // +0x3560
    uint64_t f_3568; // +0x3568
    uint32_t f_3570; // +0x3570
    uint8_t pad_58[0x4]; // +0x3574
    uint32_t f_3578; // +0x3578
    uint64_t f_357c; // +0x357c
    uint32_t f_3584; // +0x3584
    vec128 f_3588; // +0x3588
    uint8_t pad_59[0x280]; // +0x3598
    uint64_t f_3818; // +0x3818
    uint8_t pad_60[0x90]; // +0x3820
    uint64_t f_38b0; // +0x38b0
    uint8_t pad_61[0x2f0]; // +0x38b8
    uint64_t f_3ba8; // +0x3ba8
    uint8_t pad_62[0x50]; // +0x3bb0
    uint64_t f_3c00; // +0x3c00
};

// Functions
constexpr uint32_t fn_24d7040 = 0x24d7040u; // size=2243 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 4C 89 CE 4D 89 C6 48 89 D3 48 89 CD 8B
constexpr uint32_t fn_24dd9a0 = 0x24dd9a0u; // size=3355 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 04 00 00 48 89 CE 48 83 BA F0 43 01 00 FF 8B 05
constexpr uint32_t fn_2e09810 = 0x2e09810u; // size=1195 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 83 B9 40 4C 00 00 00 0F 85 ?? ?? ?? ?? 49 89
constexpr uint32_t fn_2e0a850 = 0x2e0a850u; // size=766 AOB: 41 57 41 56 56 57 53 48 81 EC 20 06 00 00 4C 89 C7 49 89 D0 48 89 CE 49 8D 51 10 C6 44 24 20 01
constexpr uint32_t fn_2eb02a0 = 0x2eb02a0u; // size=464 AOB: 41 56 56 57 53 48 83 EC 38 80 B9 E0 01 00 00 00 0F 84 ?? ?? ?? ?? 4C 89 C6 48 89 D3 48 89 CF C6
constexpr uint32_t fn_2eb4e60 = 0x2eb4e60u; // size=421 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 8B 81 E8 ?? ?? ?? ?? 83 78 10 00 0F 85 59 01
constexpr uint32_t fn_2eb5a30 = 0x2eb5a30u; // size=4700 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 0F 29 B4 24 20 01 00 00 48 89 54 24 50
constexpr uint32_t fn_2eb93b0 = 0x2eb93b0u; // size=823 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 70 09 00 00 0F 29 BC 24 60 09 00 00 0F 29 B4 24 50 09
constexpr uint32_t fn_2eb9d80 = 0x2eb9d80u; // size=1219 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 0F 29 B4 24 A0 00 00 00 4D 89 CC 4C 89
constexpr uint32_t fn_2eba950 = 0x2eba950u; // size=2093 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 0F 29 74 24 40 44 89 C3 48 89 D6 48 89 CF 44 0F
constexpr uint32_t fn_2ebb180 = 0x2ebb180u; // size=754 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC C0 00 00 00 48 89 CE 48 8B 0A 48 8B 41 10 48 85 C0 0F 84
constexpr uint32_t fn_2ebb5d0 = 0x2ebb5d0u; // size=1773 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 0F 29 B4 24 10 01 00 00 4C 8B AC 24 A8
constexpr uint32_t fn_2ebbd20 = 0x2ebbd20u; // size=8509 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 07 00 00 0F 29 B4 24 90 07 00 00 48 89 D7 48 8B
constexpr uint32_t fn_2ebde60 = 0x2ebde60u; // size=7082 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 08 00 00 66 0F 29 B4 24 30 08 00 00 4D 89 CF 4D
constexpr uint32_t fn_2ebfa10 = 0x2ebfa10u; // size=94 AOB: 56 57 48 83 EC 28 48 89 CE 48 8B BA E8 ?? ?? ?? ?? 8B 47 10 48 B9 FF FF FF FF FF FF FF 7F 48 39
constexpr uint32_t fn_2ec0320 = 0x2ec0320u; // size=391 AOB: 56 57 48 83 EC 38 4C 8B 81 78 68 09 00 4D 85 C0 74 34 48 8B 81 70 68 09 00 46 0F B6 4C 00 FF 41
constexpr uint32_t fn_2ec04b0 = 0x2ec04b0u; // size=2158 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 06 00 00 0F 29 B4 24 20 06 00 00 4C 89 CB 4C 89
constexpr uint32_t fn_2ec0e70 = 0x2ec0e70u; // size=1038 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 61 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 89 CF 48 8B AA E8
constexpr uint32_t fn_2ec2c80 = 0x2ec2c80u; // size=359 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 4C 89 44 24 40 4C 8B A9 E8 ?? ?? ?? ?? 8B 6D 10
constexpr uint32_t fn_2ec35a0 = 0x2ec35a0u; // size=309 AOB: 41 56 56 57 53 48 81 EC B8 00 00 00 4C 89 C7 48 89 D3 48 89 CE 48 8D 4C 24 28 4C 89 CA E8 CE 8B
constexpr uint32_t fn_2ec4d30 = 0x2ec4d30u; // size=524 AOB: 41 57 41 56 56 57 53 48 81 EC 50 04 00 00 48 8B 81 78 68 09 00 48 85 C0 0F 84 ?? ?? ?? ?? 48 89
constexpr uint32_t fn_2ec5d50 = 0x2ec5d50u; // size=811 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 48 8B 99 E8 ?? ?? ?? ?? 83 7B 10 00 0F
constexpr uint32_t fn_2ec6080 = 0x2ec6080u; // size=385 AOB: 56 57 53 48 81 EC A0 00 00 00 48 83 B9 78 68 09 00 00 74 0B 48 81 C4 A0 00 00 00 5B 5F 5E C3 48
constexpr uint32_t fn_2ec6210 = 0x2ec6210u; // size=1339 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 03 00 00 48 8B 81 78 68 09 00 48 85 C0 74 28 4C
constexpr uint32_t fn_2ec6830 = 0x2ec6830u; // size=3760 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 D6 48 89 CE 48 8B 05 ?? ?? ?? ??
constexpr uint32_t fn_2ec76e0 = 0x2ec76e0u; // size=551 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 49 89 CE 4C 8B A1 E8 ?? ?? ?? ?? 8B 44
constexpr uint32_t fn_2ec7910 = 0x2ec7910u; // size=2296 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 48 89 D6 48 89 CF 48 8B 42 28 80 B8 7F
constexpr uint32_t fn_2ec8210 = 0x2ec8210u; // size=3372 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 4C 8B A9 E8 ?? ?? ?? ?? 83 7D 10 00 0F
constexpr uint32_t fn_2ec8f40 = 0x2ec8f40u; // size=417 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 04 00 00 48 83 79 10 00 0F 85 ?? ?? ?? ?? 48 89
constexpr uint32_t fn_2ec9cd0 = 0x2ec9cd0u; // size=1760 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 48 89 CE 4C 89 44 24 48 4C 89 4C 24 50
constexpr uint32_t fn_2eca3b0 = 0x2eca3b0u; // size=594 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 8B 42 28 83 B8 00 FB 00 00 02 74 56 80 B8 38
constexpr uint32_t fn_2eca8b0 = 0x2eca8b0u; // size=3049 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 08 00 00 66 44 0F 7F 84 24 F0 07 00 00 66 0F 7F
constexpr uint32_t fn_2ecb4a0 = 0x2ecb4a0u; // size=786 AOB: 41 57 41 56 56 57 53 B8 30 1B 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 20 1B 00 00 48 89 CE
constexpr uint32_t fn_2ecb7c0 = 0x2ecb7c0u; // size=2161 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 06 00 00 0F 29 B4 24 60 06 00 00 4C 89 CB 4C 89
constexpr uint32_t fn_2ecc450 = 0x2ecc450u; // size=1394 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 48 8B B9 E8 ?? ?? ?? ?? 83 7F 10 00 0F
constexpr uint32_t fn_2eccdb0 = 0x2eccdb0u; // size=626 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 4D 89 C5 49 89 CE 4C 89 44 24 38 C7 44 24 28 03
constexpr uint32_t fn_2ecd030 = 0x2ecd030u; // size=5647 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 23 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 CF 48 89 94 24
constexpr uint32_t fn_2ece640 = 0x2ece640u; // size=515 AOB: 41 57 41 56 56 57 55 53 48 81 EC A8 00 00 00 0F 29 B4 24 90 00 00 00 48 8B 9A E8 ?? ?? ?? ?? 8B
constexpr uint32_t fn_2ece850 = 0x2ece850u; // size=407 AOB: 48 83 EC 28 80 B9 10 7A 09 00 00 74 07 B0 01 48 83 C4 28 C3 48 8B 81 78 68 09 00 48 85 C0 0F 84
constexpr uint32_t fn_2f12c40 = 0x2f12c40u; // size=5273 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 6D 01 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 50 6D
constexpr uint32_t fn_2f140e0 = 0x2f140e0u; // size=26862 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 7F 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 50 7F
constexpr uint32_t fn_2f1a9d0 = 0x2f1a9d0u; // size=634 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 0F 29 74 24 40 4C 8B A9 E8 ?? ?? ?? ?? 83 7D 10
constexpr uint32_t fn_2f1ac50 = 0x2f1ac50u; // size=70 AOB: 56 48 83 EC 20 48 8B B1 E8 ?? ?? ?? ?? 83 7E 10 00 75 25 48 C7 46 10 FF FF FF FF 48 8D 8E 58 4E
constexpr uint32_t fn_2f3bf50 = 0x2f3bf50u; // size=1021 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 05 00 00 4D 89 CF 49 89 D6 48 89 4C 24 48 48 8B
constexpr uint32_t fn_2f84c00 = 0x2f84c00u; // size=1633 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 48 89 4C 24 30 48 89 54 24 38 48 83 FA
constexpr uint32_t fn_304a460 = 0x304a460u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 43 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304a5c0 = 0x304a5c0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 38 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304a670 = 0x304a670u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304a720 = 0x304a720u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304a7d0 = 0x304a7d0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304a880 = 0x304a880u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304a930 = 0x304a930u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3C 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304a9e0 = 0x304a9e0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3C 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304aa90 = 0x304aa90u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3F 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304ab40 = 0x304ab40u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3F 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304abf0 = 0x304abf0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 40 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304aca0 = 0x304aca0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 41 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304ad50 = 0x304ad50u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 42 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304ae00 = 0x304ae00u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 44 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304aeb0 = 0x304aeb0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 31 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304af60 = 0x304af60u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 31 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304b010 = 0x304b010u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 31 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304b0c0 = 0x304b0c0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 31 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_304b170 = 0x304b170u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 31 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_mod
