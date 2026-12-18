#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\frontline\hud.rs
namespace stalzoner_sdk::sr_client_screens_frontline_hud {

struct ScreensFrontlineHud {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    vec128 f_4; // +0x4
    uint8_t pad_02[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_04[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint32_t f_80; // +0x80
    uint8_t pad_05[0xc]; // +0x84
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_06[0x18]; // +0xa8
    vec128 f_c0; // +0xc0
    uint8_t pad_07[0x1c]; // +0xd0
    vec128 f_ec; // +0xec
    uint32_t f_fc; // +0xfc
    uint8_t pad_08[0x40]; // +0x100
    float f_140; // +0x140
    float f_144; // +0x144
    float f_148; // +0x148
    float f_14c; // +0x14c
    uint8_t pad_09[0x8]; // +0x150
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint32_t f_168; // +0x168
    uint8_t pad_10[0x4]; // +0x16c
    vec128 f_170; // +0x170
    uint64_t f_180; // +0x180
    uint8_t pad_11[0x8]; // +0x188
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    vec128 f_1a0; // +0x1a0
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_12[0x8]; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint32_t f_1d8; // +0x1d8
    uint8_t pad_13[0xc]; // +0x1dc
    uint64_t f_1e8; // +0x1e8
    uint8_t pad_14[0x10]; // +0x1f0
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
    uint8_t pad_15[0x8]; // +0x210
    uint64_t f_218; // +0x218
    uint64_t f_220; // +0x220
    uint8_t pad_16[0x8]; // +0x228
    uint64_t f_230; // +0x230
    uint64_t f_238; // +0x238
    double f_240; // +0x240
    uint8_t f_248; // +0x248
    uint8_t pad_17[0xf]; // +0x249
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    double f_268; // +0x268
    uint64_t f_270; // +0x270
    uint8_t pad_18[0x10]; // +0x278
    uint8_t f_288; // +0x288
    uint8_t pad_19[0x7]; // +0x289
    uint64_t f_290; // +0x290
    uint8_t pad_20[0xb0]; // +0x298
    uint64_t f_348; // +0x348
    uint8_t pad_21[0x340]; // +0x350
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_22[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_23[0x88]; // +0x6b8
    uint64_t f_740; // +0x740
    uint8_t pad_24[0xc]; // +0x748
    uint64_t f_754; // +0x754
    uint8_t pad_25[0x24]; // +0x75c
    uint64_t f_780; // +0x780
    uint64_t f_788; // +0x788
    uint8_t pad_26[0x8]; // +0x790
    uint64_t f_798; // +0x798
    uint64_t f_7a0; // +0x7a0
    uint8_t pad_27[0x8]; // +0x7a8
    uint64_t f_7b0; // +0x7b0
    uint64_t f_7b8; // +0x7b8
    uint8_t pad_28[0x8]; // +0x7c0
    uint64_t f_7c8; // +0x7c8
    uint64_t f_7d0; // +0x7d0
    uint64_t f_7d8; // +0x7d8
    uint8_t pad_29[0x880]; // +0x7e0
    uint32_t f_1060; // +0x1060
    double f_1064; // +0x1064
    uint8_t pad_30[0x126c]; // +0x106c
    uint64_t f_22d8; // +0x22d8
    uint64_t f_22e0; // +0x22e0
    uint8_t pad_31[0xaa8]; // +0x22e8
    uint64_t f_2d90; // +0x2d90
    uint8_t pad_32[0x18]; // +0x2d98
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_33[0xf68]; // +0x2db8
    uint64_t f_3d20; // +0x3d20
};

// Functions
constexpr uint32_t fn_20772a0 = 0x20772a0u; // size=844 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 60 4D 8B 28 4D 8B 7D 10 48 B8 FF FF FF FF FF FF FF 7F
constexpr uint32_t fn_20775f0 = 0x20775f0u; // size=5395 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 09 00 00 0F 29 B4 24 30 09 00 00 4D 89 CD 4D 89
constexpr uint32_t fn_2099d30 = 0x2099d30u; // size=2477 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 CF 4D 89 C6 48
constexpr uint32_t fn_20dc240 = 0x20dc240u; // size=6569 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 A0 16 00
constexpr uint32_t fn_20ddbf0 = 0x20ddbf0u; // size=677 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 66 44 0F 7F 84 24 A0 00 00 00 66 0F 7F
constexpr uint32_t fn_2117d20 = 0x2117d20u; // size=437 AOB: 41 57 41 56 56 57 53 48 81 EC A0 02 00 00 0F 29 BC 24 90 02 00 00 0F 29 B4 24 80 02 00 00 48 89
constexpr uint32_t fn_217a9b0 = 0x217a9b0u; // size=55950 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 5C 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 70 5C

} // namespace stalzoner_sdk::sr_client_screens_frontline_hud
