#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\stash.rs
namespace stalzoner_sdk::sr_client_screens_inventory_stash {

struct ScreensInventoryStash {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t f_48; // +0x48
    uint8_t f_49; // +0x49
    uint8_t f_4a; // +0x4a
    uint8_t pad_03[0x1]; // +0x4b
    uint32_t f_4c; // +0x4c
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x10]; // +0x60
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint32_t f_80; // +0x80
    uint8_t pad_05[0x4]; // +0x84
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_06[0x8]; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_07[0x8]; // +0xb8
    uint64_t f_c0; // +0xc0
    uint32_t f_c8; // +0xc8
    uint8_t pad_08[0x4]; // +0xcc
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint32_t f_e8; // +0xe8
    uint8_t pad_09[0x4]; // +0xec
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_10[0x8]; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint8_t pad_11[0x8]; // +0x150
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint8_t pad_12[0x8]; // +0x168
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_13[0x8]; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_14[0x8]; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint32_t f_1d8; // +0x1d8
    uint8_t pad_15[0xc]; // +0x1dc
    uint64_t f_1e8; // +0x1e8
    uint64_t f_1f0; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
    uint64_t f_210; // +0x210
    uint64_t f_218; // +0x218
    uint64_t f_220; // +0x220
    uint64_t f_228; // +0x228
    uint32_t f_230; // +0x230
    uint8_t pad_16[0x4]; // +0x234
    uint64_t f_238; // +0x238
    uint8_t pad_17[0x8]; // +0x240
    uint64_t f_248; // +0x248
    uint8_t pad_18[0x210]; // +0x250
    uint64_t f_460; // +0x460
    uint64_t f_468; // +0x468
    uint8_t pad_19[0x48]; // +0x470
    uint64_t f_4b8; // +0x4b8
    uint8_t pad_20[0x50]; // +0x4c0
    vec128 f_510; // +0x510
    uint8_t pad_21[0x8]; // +0x520
    vec128 f_528; // +0x528
    uint8_t pad_22[0x8]; // +0x538
    vec128 f_540; // +0x540
    uint8_t pad_23[0x8]; // +0x550
    vec128 f_558; // +0x558
    uint8_t pad_24[0x8]; // +0x568
    vec128 f_570; // +0x570
    uint8_t pad_25[0x8]; // +0x580
    vec128 f_588; // +0x588
    uint8_t pad_26[0x10]; // +0x598
    uint64_t f_5a8; // +0x5a8
    uint64_t f_5b0; // +0x5b0
    uint64_t f_5b8; // +0x5b8
    uint32_t f_5c0; // +0x5c0
    uint32_t f_5c4; // +0x5c4
    uint64_t f_5c8; // +0x5c8
    uint8_t pad_27[0xe3c]; // +0x5d0
    uint32_t f_140c; // +0x140c
    uint32_t f_1410; // +0x1410
    uint8_t pad_28[0x197c]; // +0x1414
    uint64_t f_2d90; // +0x2d90
};

// Functions
constexpr uint32_t fn_1a3f270 = 0x1a3f270u; // size=548 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 D6 48 89 CF 48 C7 81 68 04 00 00 00 00 00
constexpr uint32_t fn_211e010 = 0x211e010u; // size=1774 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 4D 89 CE 48 89 D7 48 89 CE 48 8B 9C 24
constexpr uint32_t fn_2120530 = 0x2120530u; // size=7689 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 04 00 00 66 44 0F 7F 84 24 00 04 00 00 66 0F 7F
constexpr uint32_t fn_21def40 = 0x21def40u; // size=15128 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 26 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 89 D0 48 8B 42 10
constexpr uint32_t fn_21e71c0 = 0x21e71c0u; // size=487 AOB: 56 57 55 53 48 83 EC 28 48 BE FF FF FF FF FF FF FF 7F 4C 8B 89 B0 05 00 00 49 8B 41 10 48 39 F0
constexpr uint32_t fn_21e73b0 = 0x21e73b0u; // size=2168 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 02 00 00 44 0F 29 84 24 B0 02 00 00 0F 29 BC 24
constexpr uint32_t fn_21e7c40 = 0x21e7c40u; // size=48 AOB: 48 83 EC 28 48 8B 81 A8 05 00 00 48 83 78 10 00 75 10 4C 89 80 38 02 00 00 48 83 C4 28 E9 EE 5F
constexpr uint32_t fn_21e7cc0 = 0x21e7cc0u; // size=814 AOB: 41 57 41 56 56 57 55 53 48 83 EC 28 0F B6 02 85 C0 0F 84 ?? ?? ?? ?? 83 F8 01 0F 84 ?? ?? ?? ??
constexpr uint32_t fn_221e5f0 = 0x221e5f0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 37 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_inventory_stash
