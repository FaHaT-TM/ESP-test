#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\new_year.rs
namespace stalzoner_sdk::sr_client_screens_new_year {

struct ScreensNewYear {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint32_t f_2; // +0x2
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x2]; // +0xe
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint32_t f_d8; // +0xd8
    uint32_t f_dc; // +0xdc
    vec128 f_e0; // +0xe0
    uint32_t f_f0; // +0xf0
    uint8_t pad_02[0x4]; // +0xf4
    vec128 f_f8; // +0xf8
    float f_108; // +0x108
    uint8_t pad_03[0x4]; // +0x10c
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint32_t f_130; // +0x130
    uint8_t pad_04[0x4]; // +0x134
    uint64_t f_138; // +0x138
    uint8_t pad_05[0x10]; // +0x140
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint8_t pad_06[0x8]; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_07[0x4]; // +0x198
    vec128 f_19c; // +0x19c
    uint32_t f_1ac; // +0x1ac
    vec128 f_1b0; // +0x1b0
    vec128 f_1c0; // +0x1c0
    uint32_t f_1d0; // +0x1d0
    uint8_t pad_08[0x4]; // +0x1d4
    vec128 f_1d8; // +0x1d8
    uint64_t f_1e8; // +0x1e8
    uint32_t f_1f0; // +0x1f0
    uint8_t pad_09[0x1]; // +0x1f4
    vec128 f_1f5; // +0x1f5
    vec128 f_205; // +0x205
    vec128 f_215; // +0x215
    uint8_t pad_10[0x3]; // +0x225
    uint64_t f_228; // +0x228
    uint64_t f_230; // +0x230
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_11[0x8]; // +0x248
    vec128 f_250; // +0x250
    uint8_t pad_12[0x10]; // +0x260
    vec128 f_270; // +0x270
    uint8_t pad_13[0x8]; // +0x280
    vec128 f_288; // +0x288
    uint8_t pad_14[0x8]; // +0x298
    vec128 f_2a0; // +0x2a0
    uint8_t pad_15[0x10]; // +0x2b0
    uint64_t f_2c0; // +0x2c0
    uint32_t f_2c8; // +0x2c8
    uint32_t f_2cc; // +0x2cc
    vec128 f_2d0; // +0x2d0
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint64_t f_2f0; // +0x2f0
    uint64_t f_2f8; // +0x2f8
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint64_t f_310; // +0x310
    uint8_t pad_16[0x8]; // +0x318
    uint64_t f_320; // +0x320
    uint64_t f_328; // +0x328
    uint8_t pad_17[0x10]; // +0x330
    uint64_t f_340; // +0x340
    vec128 f_348; // +0x348
    vec128 f_358; // +0x358
    uint64_t f_368; // +0x368
    uint64_t f_370; // +0x370
    uint64_t f_378; // +0x378
    uint64_t f_380; // +0x380
    vec128 f_388; // +0x388
    uint64_t f_398; // +0x398
    uint8_t pad_18[0x8]; // +0x3a0
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint64_t f_3b8; // +0x3b8
    uint8_t pad_19[0x8]; // +0x3c0
    vec128 f_3c8; // +0x3c8
    vec128 f_3d8; // +0x3d8
    uint8_t pad_20[0x10]; // +0x3e8
    uint64_t f_3f8; // +0x3f8
    uint64_t f_400; // +0x400
    uint8_t pad_21[0x8]; // +0x408
    vec128 f_410; // +0x410
    vec128 f_420; // +0x420
    uint64_t f_430; // +0x430
    uint8_t pad_22[0x8]; // +0x438
    uint64_t f_440; // +0x440
    uint8_t pad_23[0x10]; // +0x448
    vec128 f_458; // +0x458
    uint64_t f_468; // +0x468
    double f_470; // +0x470
    uint8_t pad_24[0x8]; // +0x478
    uint64_t f_480; // +0x480
    uint64_t f_488; // +0x488
    vec128 f_490; // +0x490
    uint8_t pad_25[0x14]; // +0x4a0
    vec128 f_4b4; // +0x4b4
    uint8_t pad_26[0x4]; // +0x4c4
    vec128 f_4c8; // +0x4c8
    vec128 f_4d8; // +0x4d8
    uint8_t pad_27[0x4]; // +0x4e8
    vec128 f_4ec; // +0x4ec
    uint8_t pad_28[0x4]; // +0x4fc
    vec128 f_500; // +0x500
    uint32_t f_510; // +0x510
    uint64_t f_514; // +0x514
    uint8_t pad_29[0x2894]; // +0x51c
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_97b5e0 = 0x97b5e0u; // size=3547 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 4C 8B 2A 49
constexpr uint32_t fn_a2bc70 = 0xa2bc70u; // size=105 AOB: 56 48 83 EC 20 48 89 D6 48 8B 42 18 48 BA FF FF FF FF FF FF FF 7F 48 39 D0 73 40 48 8D 50 01 48
constexpr uint32_t fn_a2d2d0 = 0xa2d2d0u; // size=266 AOB: 48 83 EC 28 4C 8B 89 18 01 00 00 B0 01 49 83 F9 06 0F 82 ?? ?? ?? ?? 4C 39 CA 0F 83 ?? ?? ?? ??
constexpr uint32_t fn_a6b460 = 0xa6b460u; // size=3393 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 1E 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 90 1E 00
constexpr uint32_t fn_a6c1b0 = 0xa6c1b0u; // size=2795 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 0F 00 00 49 89 D6 48 89 CB 40 B5 01 41 80 B8 1F
constexpr uint32_t fn_a6d120 = 0xa6d120u; // size=7971 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 30 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 50 30
constexpr uint32_t fn_a72aa0 = 0xa72aa0u; // size=9401 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 70 1A
constexpr uint32_t fn_a74f60 = 0xa74f60u; // size=137047 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 80 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 50
constexpr uint32_t fn_ab12f0 = 0xab12f0u; // size=2679 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 0A AB 85 03 48 29 C4 4C 8B 2A 49 8B 45 10
constexpr uint32_t fn_abcfd0 = 0xabcfd0u; // size=2458 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 0E 00 00 0F 29 B4 24 F0 0D 00 00 48 89 CE 41 80
constexpr uint32_t fn_acc5f0 = 0xacc5f0u; // size=30253 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 4B 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 40 4B 00
constexpr uint32_t fn_ad3c20 = 0xad3c20u; // size=2569 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 00 12 00
constexpr uint32_t fn_ad98f0 = 0xad98f0u; // size=31407 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 6E 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 8C 24 20
constexpr uint32_t fn_ae1600 = 0xae1600u; // size=3850 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 17 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 F0 16 00
constexpr uint32_t fn_ae2510 = 0xae2510u; // size=1275 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 0D 00 00 48 89 CE 48 8B 42 10 48 B9 FF FF FF FF
constexpr uint32_t fn_ae2a10 = 0xae2a10u; // size=6342 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 22 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 8B 32 48 8B 46 10
constexpr uint32_t fn_ae42e0 = 0xae42e0u; // size=10094 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 21 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 F0 20
constexpr uint32_t fn_ae6a50 = 0xae6a50u; // size=742 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 06 00 00 48 89 CE 48 8B 42 10 48 B9 FF FF FF FF
constexpr uint32_t fn_ae7820 = 0xae7820u; // size=3935 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 C7 49 89 D6 49
constexpr uint32_t fn_ae8780 = 0xae8780u; // size=12893 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 3F 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 A0 3F
constexpr uint32_t fn_aec050 = 0xaec050u; // size=2423 AOB: 41 57 41 56 56 57 55 53 B8 F8 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 E0 11 00 00 48 83 7A
constexpr uint32_t fn_aec9d0 = 0xaec9d0u; // size=5564 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 1E 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 F0 1D
constexpr uint32_t fn_aedf90 = 0xaedf90u; // size=6117 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 1F 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 A0 1F 00
constexpr uint32_t fn_af11e0 = 0xaf11e0u; // size=15051 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 37 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 94 24 30
constexpr uint32_t fn_afa2c0 = 0xafa2c0u; // size=34311 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 47 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 A4 24 E0 47
constexpr uint32_t fn_b028d0 = 0xb028d0u; // size=58624 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 72 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 60 72
constexpr uint32_t fn_b14ad0 = 0xb14ad0u; // size=2469 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 0F 00 00 0F 29 B4 24 70 0F 00 00 48 89 CD 48 8B
constexpr uint32_t fn_b15480 = 0xb15480u; // size=10545 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F BC 24 60 12
constexpr uint32_t fn_b17dc0 = 0xb17dc0u; // size=7236 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F AC 24 30
constexpr uint32_t fn_b19a10 = 0xb19a10u; // size=9694 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 F0 13 00
constexpr uint32_t fn_b1d2a0 = 0xb1d2a0u; // size=47943 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 6B 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 50 6B
constexpr uint32_t fn_b30d60 = 0xb30d60u; // size=7170 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 21 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 40 21
constexpr uint32_t fn_b32970 = 0xb32970u; // size=17733 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 2F 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 B4 24 10 2F
constexpr uint32_t fn_b37130 = 0xb37130u; // size=13233 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 24 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F BC 24 40 24
constexpr uint32_t fn_b3e050 = 0xb3e050u; // size=1101 AOB: 41 56 56 57 55 53 48 81 EC 20 0D 00 00 48 83 BA D8 00 00 00 00 0F 85 ?? ?? ?? ?? 48 89 D7 48 89
constexpr uint32_t fn_b3e4a0 = 0xb3e4a0u; // size=23239 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 47 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F A4 24 60
constexpr uint32_t fn_b5d4c0 = 0xb5d4c0u; // size=21077 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 4C 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 F0 4B 00
constexpr uint32_t fn_b63180 = 0xb63180u; // size=2617 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 0D 00 00 48 89 CE 48 8B 42 10 48 B9 FF FF FF FF
constexpr uint32_t fn_b63bc0 = 0xb63bc0u; // size=9631 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 3A 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 49 8B 40 38
constexpr uint32_t fn_b70c20 = 0xb70c20u; // size=1848 AOB: 41 56 56 57 53 48 83 EC 58 41 81 F8 00 00 7C 00 73 55 41 81 F8 00 F8 7B 00 0F 83 ?? ?? ?? ?? 41
constexpr uint32_t fn_b716d0 = 0xb716d0u; // size=7214 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 0F 29 BC 24 F0 01 00 00 0F 29 B4 24 E0
constexpr uint32_t fn_b73300 = 0xb73300u; // size=229 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF FF 7F 48 39
constexpr uint32_t fn_b733f0 = 0xb733f0u; // size=836 AOB: 41 56 56 57 55 53 48 81 EC C0 08 00 00 48 83 7A 18 00 0F 85 ?? ?? ?? ?? 4C 89 C3 48 89 D7 48 89
constexpr uint32_t fn_b73740 = 0xb73740u; // size=583 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 44 0F 7F 44 24 60 66 0F 7F 7C 24 50 66 0F 7F
constexpr uint32_t fn_b98cb0 = 0xb98cb0u; // size=776 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 03 00 00 4C 89 44 24 38 4C 8B B4 24 C0 03 00 00
constexpr uint32_t fn_b99230 = 0xb99230u; // size=13576 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 03 00 00 66 44 0F 7F 84 24 80 03 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_new_year
