#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\phonograph\gui.rs
namespace stalzoner_sdk::sr_client_screens_phonograph_gui {

struct ScreensPhonographGui {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint32_t f_38; // +0x38
    uint8_t f_3c; // +0x3c
    uint8_t pad_02[0x3]; // +0x3d
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    vec128 f_78; // +0x78
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    vec128 f_98; // +0x98
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t pad_03[0x8]; // +0xe8
    vec128 f_f0; // +0xf0
    uint64_t f_100; // +0x100
    uint8_t pad_04[0x4]; // +0x108
    uint32_t f_10c; // +0x10c
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint32_t f_160; // +0x160
    uint8_t pad_05[0x4]; // +0x164
    uint64_t f_168; // +0x168
    uint8_t f_170; // +0x170
    uint8_t pad_06[0xf]; // +0x171
    uint64_t f_180; // +0x180
    uint8_t pad_07[0x10]; // +0x188
    uint64_t f_198; // +0x198
    uint8_t pad_08[0x10]; // +0x1a0
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_09[0x8]; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_10[0x5]; // +0x1d0
    vec128 f_1d5; // +0x1d5
    vec128 f_1e5; // +0x1e5
    vec128 f_1f5; // +0x1f5
    vec128 f_205; // +0x205
    uint8_t pad_11[0x3]; // +0x215
    uint64_t f_218; // +0x218
    uint64_t f_220; // +0x220
    uint64_t f_228; // +0x228
    uint64_t f_230; // +0x230
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint64_t f_248; // +0x248
    uint8_t pad_12[0x28]; // +0x250
    uint64_t f_278; // +0x278
    uint64_t f_280; // +0x280
    uint64_t f_288; // +0x288
    uint8_t pad_13[0x8]; // +0x290
    uint64_t f_298; // +0x298
    uint64_t f_2a0; // +0x2a0
    uint8_t pad_14[0x8]; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint64_t f_2b8; // +0x2b8
    uint8_t pad_15[0x8]; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    uint8_t pad_16[0x8]; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint8_t f_2f0; // +0x2f0
    uint32_t f_2f1; // +0x2f1
    uint8_t pad_17[0x13]; // +0x2f5
    uint64_t f_308; // +0x308
    uint32_t f_310; // +0x310
    double f_314; // +0x314
    uint8_t pad_18[0x6]; // +0x31c
    uint8_t f_322; // +0x322
    uint8_t pad_19[0x1]; // +0x323
    uint8_t f_324; // +0x324
    uint8_t f_325; // +0x325
    uint8_t f_326; // +0x326
    uint8_t pad_20[0x9]; // +0x327
    vec128 f_330; // +0x330
    uint8_t pad_21[0x34]; // +0x340
    float f_374; // +0x374
    uint8_t pad_22[0x2a38]; // +0x378
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_20906c0 = 0x20906c0u; // size=6510 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 66 0F 29 B4 24 A0 01 00 00 48 3B 51 38
constexpr uint32_t fn_2092030 = 0x2092030u; // size=4107 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 1C 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 C3 49 89 D6 48
constexpr uint32_t fn_2093500 = 0x2093500u; // size=1487 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 49 89 CC 4C 3B 42 38 0F 83 ?? ?? ?? ??
constexpr uint32_t fn_2093bf0 = 0x2093bf0u; // size=717 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 CF 4C 3B 42 38 73 40 48 89 D6 4F 8D 2C 40
constexpr uint32_t fn_2094050 = 0x2094050u; // size=567 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 20 48 3B 51 20 0F 83 ?? ?? ?? ?? 48 89 CE 4C 8B 79 18
constexpr uint32_t fn_2094290 = 0x2094290u; // size=624 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 8B 41 58 48 89 44 24 30 48 8B 41 60 48 89 44
constexpr uint32_t fn_20d1650 = 0x20d1650u; // size=8130 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 A0 1A
constexpr uint32_t fn_20d3620 = 0x20d3620u; // size=1382 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 07 00 00 44 89 CB 44 89 C5 49 89 D7 48 89 CE 41
constexpr uint32_t fn_20d3b90 = 0x20d3b90u; // size=2077 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 0D 00 00 49 89 D7 49 89 CC 48 8D 9C 24 E8 05 00
constexpr uint32_t fn_20d43b0 = 0x20d43b0u; // size=291 AOB: 56 57 53 48 83 EC 20 89 D3 48 89 CE 48 8B 81 88 02 00 00 48 85 C0 74 11 48 FF 08 75 0C 48 8D 8E
constexpr uint32_t fn_20d4b90 = 0x20d4b90u; // size=1116 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 0B 00 00 4C 89 CF 4D 89 C6 48 89 D3 48 89 CE 4C
constexpr uint32_t fn_20d54f0 = 0x20d54f0u; // size=238 AOB: 56 48 81 EC E0 02 00 00 45 84 C0 74 7D C6 44 24 34 00 C7 44 24 30 04 00 00 00 48 8D 84 24 D0 00
constexpr uint32_t fn_20d55e0 = 0x20d55e0u; // size=412 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 89 CE 4D 85 C0 74 36 48 8B 82 00 01 00 00 48 85 C0 74
constexpr uint32_t fn_20d5780 = 0x20d5780u; // size=4388 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 8B 40 10 49 BD FF
constexpr uint32_t fn_20d68b0 = 0x20d68b0u; // size=867 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 08 00 00 4C 89 C6 0F B6 82 16 01 00 00 0A 82 20
constexpr uint32_t fn_20d6c20 = 0x20d6c20u; // size=814 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 4C 8B 81 48 02 00 00 49 83 78 10 00 0F 85 FE 02
constexpr uint32_t fn_20d6f50 = 0x20d6f50u; // size=135 AOB: 56 57 53 48 83 EC 20 48 83 79 10 00 75 6B 48 89 D7 48 89 CE 48 C7 41 10 FF FF FF FF 48 8B 59 58
constexpr uint32_t fn_20d6fe0 = 0x20d6fe0u; // size=1691 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 03 00 00 4D 89 CF 4D 89 C6 48 89 D3 48 89 CE 0F
constexpr uint32_t fn_20d7680 = 0x20d7680u; // size=519 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 44 0F 7F 84 24 80 00 00 00 66 0F 7F
constexpr uint32_t fn_20d7890 = 0x20d7890u; // size=153 AOB: 41 56 56 57 53 48 83 EC 48 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF FF 7F 48 39 C8 73 6C 48
constexpr uint32_t fn_20d7930 = 0x20d7930u; // size=236 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 89 CE 4C 8B BA 40 02 00 00 49 8B 47 10 48 B9 FF FF FF
constexpr uint32_t fn_21fdcf0 = 0x21fdcf0u; // size=58120 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 0A E1 10 02 48 29 C4 44 0F 29 BC 24 D0 48
constexpr uint32_t fn_220d8d0 = 0x220d8d0u; // size=7149 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 0F 29 BC 24 40 01 00 00 0F 29 B4 24 30
constexpr uint32_t fn_220f4c0 = 0x220f4c0u; // size=19762 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 2D 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 00 2D 00
constexpr uint32_t fn_2214200 = 0x2214200u; // size=1429 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 80 3A 00 0F 85 ?? ?? ?? ?? 8B 52 04 8D 42 FF 83
constexpr uint32_t fn_22147a0 = 0x22147a0u; // size=613 AOB: 56 57 48 83 EC 38 80 3A 04 0F 85 ?? ?? ?? ?? 31 C0 83 7A 0C 01 0F 85 ?? ?? ?? ?? 80 7A 01 00 0F

} // namespace stalzoner_sdk::sr_client_screens_phonograph_gui
