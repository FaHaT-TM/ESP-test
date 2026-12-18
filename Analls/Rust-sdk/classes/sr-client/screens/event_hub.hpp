#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub.rs
namespace stalzoner_sdk::sr_client_screens_event_hub {

struct ScreensEventHub {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t f_5; // +0x5
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t f_18; // +0x18
    uint8_t pad_02[0x3]; // +0x19
    uint32_t f_1c; // +0x1c
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    double f_68; // +0x68
    float f_70; // +0x70
    uint8_t pad_03[0x4]; // +0x74
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_04[0x8]; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    float f_a0; // +0xa0
    uint8_t pad_05[0x4]; // +0xa4
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    vec128 f_f8; // +0xf8
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint32_t f_118; // +0x118
    uint8_t pad_06[0x4]; // +0x11c
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    vec128 f_138; // +0x138
    uint32_t f_148; // +0x148
    uint32_t f_14c; // +0x14c
    uint8_t pad_07[0x8]; // +0x150
    uint64_t f_158; // +0x158
    uint32_t f_160; // +0x160
    uint8_t pad_08[0x4]; // +0x164
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint32_t f_190; // +0x190
    uint32_t f_194; // +0x194
    uint8_t pad_09[0x8]; // +0x198
    vec128 f_1a0; // +0x1a0
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    vec128 f_1c0; // +0x1c0
    vec128 f_1d0; // +0x1d0
    vec128 f_1e0; // +0x1e0
    uint64_t f_1f0; // +0x1f0
    vec128 f_1f8; // +0x1f8
    vec128 f_208; // +0x208
    vec128 f_218; // +0x218
    uint64_t f_228; // +0x228
    uint64_t f_230; // +0x230
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint64_t f_248; // +0x248
    float f_250; // +0x250
    uint8_t pad_10[0x2]; // +0x254
    uint8_t f_256; // +0x256
    uint8_t f_257; // +0x257
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint8_t pad_11[0x3c]; // +0x270
    uint32_t f_2ac; // +0x2ac
    uint8_t pad_12[0x50]; // +0x2b0
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_13[0x20]; // +0x310
    double f_330; // +0x330
    uint64_t f_338; // +0x338
    uint8_t pad_14[0x10]; // +0x340
    uint64_t f_350; // +0x350
    uint64_t f_358; // +0x358
    uint32_t f_360; // +0x360
    uint8_t pad_15[0xa4]; // +0x364
    uint64_t f_408; // +0x408
    uint8_t pad_16[0x28]; // +0x410
    uint64_t f_438; // +0x438
    uint8_t pad_17[0x160]; // +0x440
    uint64_t f_5a0; // +0x5a0
    uint8_t pad_18[0x8]; // +0x5a8
    uint64_t f_5b0; // +0x5b0
    uint8_t pad_19[0x68]; // +0x5b8
    vec128 f_620; // +0x620
    uint8_t pad_20[0x8]; // +0x630
    vec128 f_638; // +0x638
    uint8_t pad_21[0x8]; // +0x648
    vec128 f_650; // +0x650
    uint8_t pad_22[0x8]; // +0x660
    vec128 f_668; // +0x668
    uint8_t pad_23[0x8]; // +0x678
    vec128 f_680; // +0x680
    uint8_t pad_24[0x8]; // +0x690
    vec128 f_698; // +0x698
    uint8_t pad_25[0x8]; // +0x6a8
    vec128 f_6b0; // +0x6b0
    uint8_t pad_26[0x8]; // +0x6c0
    vec128 f_6c8; // +0x6c8
    uint8_t pad_27[0x8]; // +0x6d8
    vec128 f_6e0; // +0x6e0
    uint8_t pad_28[0x8]; // +0x6f0
    vec128 f_6f8; // +0x6f8
    uint8_t pad_29[0x28]; // +0x708
    double f_730; // +0x730
    uint8_t pad_30[0x5]; // +0x738
    uint8_t f_73d; // +0x73d
    uint64_t f_73e; // +0x73e
    uint8_t pad_31[0x253a]; // +0x746
    uint64_t f_2c80; // +0x2c80
    uint64_t f_2c88; // +0x2c88
    uint8_t pad_32[0x120]; // +0x2c90
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1962b70 = 0x1962b70u; // size=461 AOB: 56 53 48 83 EC 28 48 89 CE 48 8B 82 68 01 00 00 48 B9 FF FF FF FF FF FF FF 7F 48 39 48 10 0F 83
constexpr uint32_t fn_1b46910 = 0x1b46910u; // size=113 AOB: 56 48 83 EC 20 48 89 CE 48 89 91 B0 05 00 00 48 89 91 A0 05 00 00 C6 81 55 02 00 00 01 E8 5E 14
constexpr uint32_t fn_1c67870 = 0x1c67870u; // size=1109 AOB: 41 56 56 57 55 53 48 81 EC 10 0B 00 00 44 89 CB 4C 89 C7 48 89 CE 48 81 C2 38 4E 00 00 C7 44 24
constexpr uint32_t fn_1c69540 = 0x1c69540u; // size=202 AOB: 41 57 41 56 56 57 53 48 83 EC 20 48 89 D0 48 8B 52 50 49 39 D0 0F 83 ?? ?? ?? ?? 44 89 CB 48 89
constexpr uint32_t fn_1caace0 = 0x1caace0u; // size=155 AOB: 56 48 83 EC 40 48 85 C9 74 21 48 8B 41 50 48 39 C2 73 74 48 8B 41 48 48 69 CA A8 01 00 00 48 01
constexpr uint32_t fn_1d07180 = 0x1d07180u; // size=35361 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 42 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 90 42
constexpr uint32_t fn_1d10610 = 0x1d10610u; // size=7106 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 F0 13
constexpr uint32_t fn_1d12920 = 0x1d12920u; // size=821 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 0F 29 B4 24 70 02 00 00 48 89 CE 4C 8B
constexpr uint32_t fn_1d13700 = 0x1d13700u; // size=3287 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 0F 00 00 49 89 CD 48 8B AA 68 01 00 00 48 8B 45
constexpr uint32_t fn_1d15a50 = 0x1d15a50u; // size=30256 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? AA 63 5F 02 48 29 C4 66 44 0F 7F BC 24 D0
constexpr uint32_t fn_1d1d080 = 0x1d1d080u; // size=1320 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 C7 48 89 D3 49 83 B8 D0 00 00 00
constexpr uint32_t fn_1d4b6a0 = 0x1d4b6a0u; // size=24504 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 48 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F B4 24 90
constexpr uint32_t fn_1d51660 = 0x1d51660u; // size=11061 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 2A 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 B4 24 00 2A
constexpr uint32_t fn_1d541a0 = 0x1d541a0u; // size=1196 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 08 00 00 4C 89 CF 4D 89 C6 48 89 D3 48 89 CE 48
constexpr uint32_t fn_1d96a70 = 0x1d96a70u; // size=2025 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 07 00 00 48 89 CE 48 8B 84 24 20 08 00 00 49 83
constexpr uint32_t fn_1d97260 = 0x1d97260u; // size=229 AOB: 56 57 53 48 83 EC 20 48 83 79 50 FE 75 2D 83 79 10 02 75 27 48 8B 81 80 01 00 00 48 85 C0 74 1B
constexpr uint32_t fn_1d97350 = 0x1d97350u; // size=548 AOB: 56 57 53 48 83 EC 20 48 83 79 50 FE 75 24 48 8B 41 10 48 83 F8 02 74 49 83 F8 01 0F 85 25 01 00
constexpr uint32_t fn_1d97580 = 0x1d97580u; // size=681 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 0F 29 B4 24 A0 02 00 00 44 89 CB 4D 89
constexpr uint32_t fn_1d97830 = 0x1d97830u; // size=143 AOB: 48 83 EC 28 48 85 D2 74 60 48 8B 42 38 31 D2 48 83 E8 ?? ?? ?? ?? D0 48 83 FA 01 48 83 D2 00 F3
constexpr uint32_t fn_1d978c0 = 0x1d978c0u; // size=969 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 05 00 00 48 83 BA 20 02 00 00 00 0F 85 6F 03 00
constexpr uint32_t fn_1d97c90 = 0x1d97c90u; // size=244 AOB: 56 57 53 48 81 EC 50 01 00 00 48 89 CE 48 8D 4C 24 20 E8 ?? ?? ?? ?? B9 30 01 00 00 BA 08 00 00
constexpr uint32_t fn_1d97d90 = 0x1d97d90u; // size=377 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 50 0F 29 74 24 40 80 B9 55 02 00 00 01 0F 85 27 01 00
constexpr uint32_t fn_1d97f10 = 0x1d97f10u; // size=588 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 48 02 00 00 41 BC 01 00 00 00 F0 4C 0F C1 25 E9 ?? ?? ?? ??
constexpr uint32_t fn_1d98160 = 0x1d98160u; // size=1300 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 06 00 00 48 83 BA 20 02 00 00 00 0F 85 BB 04 00
constexpr uint32_t fn_1d98680 = 0x1d98680u; // size=97 AOB: 56 57 48 81 EC 48 02 00 00 48 83 79 10 00 75 43 48 89 CE 48 C7 41 10 FF FF FF FF 48 8D 79 20 48
constexpr uint32_t fn_1d986f0 = 0x1d986f0u; // size=178 AOB: 56 57 53 48 83 EC 20 48 83 B9 20 02 00 00 00 0F 85 ?? ?? ?? ?? 48 89 D7 48 89 CE 48 C7 81 20 02
constexpr uint32_t fn_1d987b0 = 0x1d987b0u; // size=3273 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 4A 36 57 02 48 29 C4 49 89 D7 48 89 CF 48
constexpr uint32_t fn_1d99480 = 0x1d99480u; // size=3035 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 66 0F 7F BC 24 A0 02 00 00 66 0F 7F B4
constexpr uint32_t fn_1d9a060 = 0x1d9a060u; // size=2809 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 03 00 00 48 89 D7 48 89 CE 48 8B 2A 48 B8 00 00
constexpr uint32_t fn_1d9ab60 = 0x1d9ab60u; // size=421 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 20 4C 89 C6 4D 85 C0 79 10 45 31 FF 4C 89 F9 48 89 F2
constexpr uint32_t fn_1de5c90 = 0x1de5c90u; // size=126 AOB: 56 48 81 EC 40 02 00 00 48 83 79 10 00 75 61 48 89 CE 48 C7 41 10 FF FF FF FF 48 83 C1 20 48 B8
constexpr uint32_t fn_1de5d10 = 0x1de5d10u; // size=5160 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 1B 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 60 1B 00
constexpr uint32_t fn_1de7140 = 0x1de7140u; // size=24633 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 54 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 90 54
constexpr uint32_t fn_1ded180 = 0x1ded180u; // size=25982 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 52 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 29 BC 24 E0
constexpr uint32_t fn_1e0bac0 = 0x1e0bac0u; // size=5224 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 89 D6 4C 8B A2 68
constexpr uint32_t fn_1e19e80 = 0x1e19e80u; // size=753 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 20 48 C7 C0 FF FF FF FF 49 83 79 10 03 0F 85 4B 01 00
constexpr uint32_t fn_1eb7ab0 = 0x1eb7ab0u; // size=389 AOB: 56 57 53 48 81 EC E0 00 00 00 4C 89 C3 48 89 D7 48 89 CE 8B 05 97 4C F0 02 85 C0 0F 85 4C 01 00
constexpr uint32_t fn_1ede5c0 = 0x1ede5c0u; // size=12528 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 1F 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 10 1F
constexpr uint32_t fn_1ee16b0 = 0x1ee16b0u; // size=1542 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 58 48 8D 79 50 4C 8B 71 50 49 83 FE FE 75 79 81 FA FF FF 3F
constexpr uint32_t fn_1ee1cc0 = 0x1ee1cc0u; // size=885 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 44 0F 29 84 24 90 00 00 00 0F 29 BC 24
constexpr uint32_t fn_1ee2040 = 0x1ee2040u; // size=4567 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 02 00 00 66 44 0F 7F 84 24 B0 02 00 00 66 0F 7F
constexpr uint32_t fn_1ee3220 = 0x1ee3220u; // size=2354 AOB: 41 57 41 56 56 57 53 48 81 EC 40 03 00 00 4D 89 C6 48 89 D3 48 89 CE 48 8D B9 68 01 00 00 48 89
constexpr uint32_t fn_2f3ab90 = 0x2f3ab90u; // size=237 AOB: 56 57 48 81 EC 48 02 00 00 48 8B 31 48 8B 7E 10 48 83 7F 10 00 0F 85 ?? ?? ?? ?? 48 C7 47 10 FF
constexpr uint32_t fn_3058960 = 0x3058960u; // size=4666 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 0C 00 00 44 0F 29 AC 24 70 0C 00 00 44 0F 29 A4
constexpr uint32_t fn_3520e60 = 0x3520e60u; // size=5865 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 9C 24 A0
constexpr uint32_t fn_3522550 = 0x3522550u; // size=6896 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 94 24 20

} // namespace stalzoner_sdk::sr_client_screens_event_hub
