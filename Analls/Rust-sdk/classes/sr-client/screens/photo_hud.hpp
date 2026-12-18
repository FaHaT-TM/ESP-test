#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\photo_hud.rs
namespace stalzoner_sdk::sr_client_screens_photo_hud {

struct ScreensPhotoHud {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint8_t pad_01[0x48]; // +0x78
    vec128 f_c0; // +0xc0
    uint8_t pad_02[0x18]; // +0xd0
    vec128 f_e8; // +0xe8
    uint8_t f_f8; // +0xf8
    uint8_t pad_03[0x7]; // +0xf9
    uint64_t f_100; // +0x100
    vec128 f_108; // +0x108
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint8_t pad_04[0x8]; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_05[0x8]; // +0x138
    uint32_t f_140; // +0x140
    uint32_t f_144; // +0x144
    vec128 f_148; // +0x148
    vec128 f_158; // +0x158
    uint64_t f_168; // +0x168
    vec128 f_170; // +0x170
    vec128 f_180; // +0x180
    uint8_t pad_06[0x8]; // +0x190
    uint8_t f_198; // +0x198
    uint8_t f_199; // +0x199
    uint8_t f_19a; // +0x19a
    uint8_t f_19b; // +0x19b
    uint8_t f_19c; // +0x19c
    uint8_t f_19d; // +0x19d
    uint8_t pad_07[0xa]; // +0x19e
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_08[0x8]; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_09[0x18]; // +0x1d8
    uint64_t f_1f0; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint64_t f_200; // +0x200
    float f_208; // +0x208
    float f_20c; // +0x20c
    float f_210; // +0x210
    uint8_t pad_10[0x2b7c]; // +0x214
    uint64_t f_2d90; // +0x2d90
    uint8_t pad_11[0x18]; // +0x2d98
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_a4d870 = 0xa4d870u; // size=499 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 50 02 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF
constexpr uint32_t fn_a4da70 = 0xa4da70u; // size=4769 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 44 0F 29 AC 24 E0 02 00 00 44 0F 29 A4
constexpr uint32_t fn_cbf4b0 = 0xcbf4b0u; // size=21818 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 27 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 AC 24 E0 27

} // namespace stalzoner_sdk::sr_client_screens_photo_hud
