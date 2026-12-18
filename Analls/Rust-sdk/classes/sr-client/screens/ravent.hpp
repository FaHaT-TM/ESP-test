#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent.rs
namespace stalzoner_sdk::sr_client_screens_ravent {

struct ScreensRavent {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t f_48; // +0x48
    uint8_t pad_02[0x7]; // +0x49
    uint64_t f_50; // +0x50
    uint32_t f_58; // +0x58
    uint8_t pad_03[0x4]; // +0x5c
    uint32_t f_60; // +0x60
    uint8_t pad_04[0x8]; // +0x64
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint32_t f_88; // +0x88
    uint8_t pad_05[0x4]; // +0x8c
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_06[0x8]; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_07[0x10]; // +0xe0
    uint32_t f_f0; // +0xf0
    uint8_t pad_08[0xc]; // +0xf4
    vec128 f_100; // +0x100
    uint64_t f_110; // +0x110
    uint32_t f_118; // +0x118
    uint32_t f_11c; // +0x11c
    uint32_t f_120; // +0x120
    uint8_t pad_09[0x4]; // +0x124
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    vec128 f_138; // +0x138
    vec128 f_148; // +0x148
    vec128 f_158; // +0x158
    uint8_t pad_10[0x10]; // +0x168
    uint64_t f_178; // +0x178
    vec128 f_180; // +0x180
    uint64_t f_190; // +0x190
    vec128 f_198; // +0x198
    uint8_t pad_11[0x28]; // +0x1a8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_12[0x28]; // +0x1d8
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
    uint8_t pad_13[0x8]; // +0x210
    uint64_t f_218; // +0x218
    uint8_t pad_14[0x8]; // +0x220
    vec128 f_228; // +0x228
    uint64_t f_238; // +0x238
    vec128 f_240; // +0x240
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint32_t f_270; // +0x270
    uint32_t f_274; // +0x274
    uint8_t pad_15[0x4]; // +0x278
    uint32_t f_27c; // +0x27c
    uint8_t f_280; // +0x280
    uint8_t pad_16[0x1]; // +0x281
    uint8_t f_282; // +0x282
    uint8_t pad_17[0x2]; // +0x283
    uint8_t f_285; // +0x285
    uint8_t pad_18[0x1]; // +0x286
    uint8_t f_287; // +0x287
    uint8_t pad_19[0x98]; // +0x288
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_20[0x34]; // +0x328
    uint32_t f_35c; // +0x35c
    uint32_t f_360; // +0x360
    uint8_t pad_21[0x10]; // +0x364
    float f_374; // +0x374
    uint8_t pad_22[0x48]; // +0x378
    uint32_t f_3c0; // +0x3c0
    uint8_t pad_23[0x4]; // +0x3c4
    uint32_t f_3c8; // +0x3c8
    uint8_t pad_24[0x10]; // +0x3cc
    uint32_t f_3dc; // +0x3dc
    uint32_t f_3e0; // +0x3e0
    uint8_t pad_25[0x3c]; // +0x3e4
    uint64_t f_420; // +0x420
    uint8_t pad_26[0xa0]; // +0x428
    uint64_t f_4c8; // +0x4c8
    uint8_t pad_27[0x10]; // +0x4d0
    uint64_t f_4e0; // +0x4e0
    uint8_t pad_28[0x10]; // +0x4e8
    uint64_t f_4f8; // +0x4f8
    uint8_t pad_29[0xb0]; // +0x500
    uint32_t f_5b0; // +0x5b0
    uint32_t f_5b4; // +0x5b4
    uint8_t pad_30[0x27f8]; // +0x5b8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_fd0750 = 0xfd0750u; // size=376 AOB: 56 57 55 53 48 81 EC 48 02 00 00 48 BE 09 00 00 00 00 00 00 80 80 B9 87 02 00 00 01 75 18 80 FA
constexpr uint32_t fn_fd08d0 = 0xfd08d0u; // size=771 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 40 02 00 00 48 83 7A 10 00 0F 85 ?? ?? ?? ?? 44 89 CB
constexpr uint32_t fn_fd0be0 = 0xfd0be0u; // size=112 AOB: 56 48 81 EC 40 02 00 00 48 8B B1 28 01 00 00 48 83 7E 10 00 75 4C 48 C7 46 10 FF FF FF FF 48 8D
constexpr uint32_t fn_fd0eb0 = 0xfd0eb0u; // size=100 AOB: 56 57 48 81 EC 48 02 00 00 48 83 79 10 00 75 46 48 89 CE 48 C7 41 10 FF FF FF FF 48 8D 79 20 48
constexpr uint32_t fn_1026720 = 0x1026720u; // size=571 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 48 02 00 00 31 F6 41 81 F8 00 18 60 72 0F 92 C3 41 B1 01 31
constexpr uint32_t fn_1032130 = 0x1032130u; // size=55587 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 54 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 9C 24 60
constexpr uint32_t fn_103fde0 = 0x103fde0u; // size=53231 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 41 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 70 41
constexpr uint32_t fn_1057d30 = 0x1057d30u; // size=40413 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 33 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 30
constexpr uint32_t fn_1062be0 = 0x1062be0u; // size=38766 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 39 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F B4 24 00
constexpr uint32_t fn_11094c0 = 0x11094c0u; // size=22422 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 44 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 20
constexpr uint32_t fn_1110b50 = 0x1110b50u; // size=8394 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 1F 00 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 CF 4D 85 C9 79
constexpr uint32_t fn_1112c20 = 0x1112c20u; // size=846 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 09 00 00 44 89 CD 4D 89 C6 48 89 D6 48 89 CF 8B
constexpr uint32_t fn_1237030 = 0x1237030u; // size=7904 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 1D 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 F0
constexpr uint32_t fn_123a8a0 = 0x123a8a0u; // size=836 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 40 02 00 00 48 89 D7 48 89 CE 48 8B 99 30 01 00 00 B1 01
constexpr uint32_t fn_123abf0 = 0x123abf0u; // size=5543 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 03 00 00 48 89 CE 0F B6 02 3C 01 0F 85 9A 00 00
constexpr uint32_t fn_123c1a0 = 0x123c1a0u; // size=352 AOB: 56 57 48 81 EC 48 02 00 00 80 3A 04 75 58 31 C0 83 7A 0C 01 75 52 80 7A 01 00 74 4C 81 7A 10 00
constexpr uint32_t fn_1b3d9d0 = 0x1b3d9d0u; // size=155 AOB: 56 57 48 81 EC 48 02 00 00 48 89 CE 48 8D B9 90 02 00 00 8B 91 B0 05 00 00 44 8B 81 B4 05 00 00

} // namespace stalzoner_sdk::sr_client_screens_ravent
