#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\prestige.rs
namespace stalzoner_sdk::sr_client_screens_prestige {

struct ScreensPrestige {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint32_t f_5; // +0x5
    uint8_t f_9; // +0x9
    uint8_t pad_01[0x2]; // +0xa
    vec128 f_c; // +0xc
    uint32_t f_1c; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    vec128 f_58; // +0x58
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_02[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    vec128 f_d8; // +0xd8
    uint64_t f_e8; // +0xe8
    uint32_t f_f0; // +0xf0
    uint8_t pad_03[0x4]; // +0xf4
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    vec128 f_118; // +0x118
    vec128 f_128; // +0x128
    uint64_t f_138; // +0x138
    uint8_t pad_04[0x8]; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint32_t f_158; // +0x158
    uint64_t f_15c; // +0x15c
    uint8_t pad_05[0xc]; // +0x164
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint32_t f_1a8; // +0x1a8
    vec128 f_1ac; // +0x1ac
    vec128 f_1bc; // +0x1bc
    uint32_t f_1cc; // +0x1cc
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint8_t pad_06[0x8]; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
    uint64_t f_210; // +0x210
    uint8_t pad_07[0x18]; // +0x218
    uint64_t f_230; // +0x230
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_08[0x20]; // +0x248
    uint64_t f_268; // +0x268
    uint8_t pad_09[0x8]; // +0x270
    uint64_t f_278; // +0x278
    uint64_t f_280; // +0x280
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint64_t f_2a0; // +0x2a0
    uint8_t pad_10[0x10]; // +0x2a8
    uint64_t f_2b8; // +0x2b8
    uint64_t f_2c0; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint64_t f_2f0; // +0x2f0
    uint64_t f_2f8; // +0x2f8
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_11[0x8]; // +0x310
    uint64_t f_318; // +0x318
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint32_t f_328; // +0x328
    uint8_t pad_12[0x4]; // +0x32c
    uint32_t f_330; // +0x330
    uint8_t pad_13[0xc]; // +0x334
    uint64_t f_340; // +0x340
    uint8_t pad_14[0x8]; // +0x348
    uint64_t f_350; // +0x350
    uint8_t pad_15[0x4]; // +0x358
    uint32_t f_35c; // +0x35c
    uint32_t f_360; // +0x360
    uint8_t pad_16[0xc]; // +0x364
    uint64_t f_370; // +0x370
    uint8_t pad_17[0x8]; // +0x378
    vec128 f_380; // +0x380
    uint8_t pad_18[0x10]; // +0x390
    uint64_t f_3a0; // +0x3a0
    uint32_t f_3a8; // +0x3a8
    uint32_t f_3ac; // +0x3ac
    uint8_t pad_19[0x2]; // +0x3b0
    uint8_t f_3b2; // +0x3b2
    uint8_t pad_20[0x2]; // +0x3b3
    uint8_t f_3b5; // +0x3b5
    uint8_t pad_21[0x11a]; // +0x3b6
    uint64_t f_4d0; // +0x4d0
    uint64_t f_4d8; // +0x4d8
    uint8_t pad_22[0x48]; // +0x4e0
    uint64_t f_528; // +0x528
    uint8_t pad_23[0x1f28]; // +0x530
    uint64_t f_2458; // +0x2458
    uint64_t f_2460; // +0x2460
    uint8_t pad_24[0x948]; // +0x2468
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2da0e70 = 0x2da0e70u; // size=1549 AOB: 41 57 41 56 56 57 53 48 81 EC 40 02 00 00 48 8B B9 48 01 00 00 48 83 7F 10 00 0F 85 ?? ?? ?? ??
constexpr uint32_t fn_2fce200 = 0x2fce200u; // size=216 AOB: 56 57 53 48 81 EC 40 02 00 00 48 89 91 50 03 00 00 48 89 91 40 03 00 00 48 8B B1 D8 04 00 00 48
constexpr uint32_t fn_3261730 = 0x3261730u; // size=751 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC E8 ?? ?? ?? ?? 89 CE 48 85 D2 0F 84 ?? ?? ?? ?? 4C 89 C7 48
constexpr uint32_t fn_32b1200 = 0x32b1200u; // size=102 AOB: 56 48 81 EC 40 02 00 00 48 83 79 10 00 75 49 48 89 CE 48 C7 41 10 FF FF FF FF 48 83 C1 20 0F 10
constexpr uint32_t fn_330ca70 = 0x330ca70u; // size=36331 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 38 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 9C 24 40
constexpr uint32_t fn_333e450 = 0x333e450u; // size=40320 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 3F 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 9C 24 00
constexpr uint32_t fn_33489d0 = 0x33489d0u; // size=4007 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 50 14 00
constexpr uint32_t fn_334d120 = 0x334d120u; // size=30071 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 3F 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 10 3F
constexpr uint32_t fn_33546a0 = 0x33546a0u; // size=1168 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 06 00 00 0F 29 B4 24 90 06 00 00 48 89 CE 48 8B
constexpr uint32_t fn_3355830 = 0x3355830u; // size=52295 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? CA 65 FB 00 48 29 C4 44 0F 29 BC 24 D0 40
constexpr uint32_t fn_3368100 = 0x3368100u; // size=17765 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 41 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 50
constexpr uint32_t fn_336dc80 = 0x336dc80u; // size=7860 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 1C 00 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 CD 4D 85 C9 79
constexpr uint32_t fn_336fb40 = 0x336fb40u; // size=34221 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 4C 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F B4 24 C0
constexpr uint32_t fn_33780f0 = 0x33780f0u; // size=58204 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 5B 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 50
constexpr uint32_t fn_3387b00 = 0x3387b00u; // size=1807 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 0D 00 00 4D 89 CC 48 89 D7 80 BA B5 03 00 00 00
constexpr uint32_t fn_33892a0 = 0x33892a0u; // size=2955 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 89 D6 49 89 CF 48
constexpr uint32_t fn_3389e30 = 0x3389e30u; // size=13227 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 20 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 00 20
constexpr uint32_t fn_3453790 = 0x3453790u; // size=729 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 48 02 00 00 48 89 CE 48 8B 99 50 01 00 00 B1 01 31 C0 F0 0F
constexpr uint32_t fn_3453a70 = 0x3453a70u; // size=20380 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 8A 83 EB 00 48 29 C4 66 44 0F 7F 8C 24 D0
constexpr uint32_t fn_3458a10 = 0x3458a10u; // size=884 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 08 00 00 44 89 CD 4D 89 C6 48 89 D6 48 89 CF E8
constexpr uint32_t fn_35b8870 = 0x35b8870u; // size=23674 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 2A 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 F0
constexpr uint32_t fn_35c03c0 = 0x35c03c0u; // size=15509 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 19 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 94 24 C0 19
constexpr uint32_t fn_35d8c00 = 0x35d8c00u; // size=541 AOB: 41 56 56 57 55 53 48 81 EC 40 02 00 00 48 89 D6 48 89 CF E8 ?? ?? ?? ?? 48 8B 9F 50 01 00 00 40

} // namespace stalzoner_sdk::sr_client_screens_prestige
