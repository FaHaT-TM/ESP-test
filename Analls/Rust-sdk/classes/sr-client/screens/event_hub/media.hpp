#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\media.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_media {

struct ScreensEventHubMedia {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint8_t pad_02[0x5]; // +0x88
    uint8_t f_8d; // +0x8d
    uint32_t f_8e; // +0x8e
    uint8_t pad_03[0x6]; // +0x92
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_04[0x8]; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint32_t f_d8; // +0xd8
    uint8_t pad_05[0x4]; // +0xdc
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint8_t pad_06[0x8]; // +0x100
    uint64_t f_108; // +0x108
    uint32_t f_110; // +0x110
    uint8_t pad_07[0x4]; // +0x114
    uint64_t f_118; // +0x118
    uint8_t pad_08[0x8]; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_09[0x10]; // +0x138
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_10[0x28]; // +0x158
    uint32_t f_180; // +0x180
    uint32_t f_184; // +0x184
    uint8_t pad_11[0x18]; // +0x188
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_12[0x30]; // +0x1a8
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_13[0x38]; // +0x1e0
    uint64_t f_218; // +0x218
    uint64_t f_220; // +0x220
    uint64_t f_228; // +0x228
    uint64_t f_230; // +0x230
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint32_t f_248; // +0x248
    uint32_t f_24c; // +0x24c
    uint64_t f_250; // +0x250
    uint8_t pad_14[0x28]; // +0x258
    uint64_t f_280; // +0x280
    uint64_t f_288; // +0x288
    uint8_t pad_15[0x8]; // +0x290
    uint64_t f_298; // +0x298
    uint8_t pad_16[0x8]; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint8_t pad_17[0x18]; // +0x2b8
    uint64_t f_2d0; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint8_t pad_18[0x18]; // +0x2e0
    uint64_t f_2f8; // +0x2f8
    uint8_t pad_19[0x8]; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_20[0x18]; // +0x310
    uint64_t f_328; // +0x328
    uint64_t f_330; // +0x330
    uint64_t f_338; // +0x338
    uint64_t f_340; // +0x340
    uint64_t f_348; // +0x348
    uint8_t pad_21[0x8]; // +0x350
    uint64_t f_358; // +0x358
    uint8_t pad_22[0x18]; // +0x360
    uint64_t f_378; // +0x378
    double f_380; // +0x380
    uint8_t pad_23[0xb0]; // +0x388
    uint64_t f_438; // +0x438
    uint8_t pad_24[0x2018]; // +0x440
    uint64_t f_2458; // +0x2458
    uint64_t f_2460; // +0x2460
    uint8_t pad_25[0x1c0]; // +0x2468
    uint64_t f_2628; // +0x2628
};

// Functions
constexpr uint32_t fn_fe10f0 = 0xfe10f0u; // size=2654 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 4C 89 C3 48 89 D7 48 89 CE 31 C9 E8 0D
constexpr uint32_t fn_1247f80 = 0x1247f80u; // size=2291 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 4C 8B 79 20 4D 8B 4F 10 48 BF FF FF FF FF FF FF
constexpr uint32_t fn_18c9680 = 0x18c9680u; // size=638 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 04 00 00 48 89 D6 44 89 C3 48 8B 52 20 48 39 DA
constexpr uint32_t fn_1a6b7f0 = 0x1a6b7f0u; // size=1238 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 4C 8B 99 80 00 00 00 4D 85 DB 0F 84 6B
constexpr uint32_t fn_1e7d6d0 = 0x1e7d6d0u; // size=424 AOB: 41 57 41 56 56 57 53 48 83 EC 20 48 89 CE 48 8B 81 30 01 00 00 48 85 C0 74 7C 48 8B BE 28 01 00
constexpr uint32_t fn_1f2ed90 = 0x1f2ed90u; // size=644 AOB: 41 57 41 56 56 57 53 48 83 EC 20 48 8B 71 18 48 8B 4E 10 48 BF FF FF FF FF FF FF FF 7F 48 39 F9
constexpr uint32_t fn_2b32350 = 0x2b32350u; // size=2564 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 05 00 00 66 44 0F 7F 84 24 A0 05 00 00 66 0F 7F
constexpr uint32_t fn_2b32d60 = 0x2b32d60u; // size=2435 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 0B 00 00 66 44 0F 7F 84 24 A0 0B 00 00 66 0F 7F
constexpr uint32_t fn_2b336f0 = 0x2b336f0u; // size=806 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 44 0F 7F 44 24 50 66 0F 7F 7C 24 40 66 0F 7F
constexpr uint32_t fn_2b33a20 = 0x2b33a20u; // size=832 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 44 0F 7F 44 24 60 66 0F 7F 7C 24 50 66 0F 7F
constexpr uint32_t fn_2b33d60 = 0x2b33d60u; // size=1121 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 66 44 0F 7F 84 24 F0 00 00 00 66 0F 7F
constexpr uint32_t fn_2b341d0 = 0x2b341d0u; // size=870 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 44 0F 7F 44 24 60 66 0F 7F 7C 24 50 66 0F 7F
constexpr uint32_t fn_2b34540 = 0x2b34540u; // size=601 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 44 0F 7F 44 24 60 66 0F 7F 7C 24 50 66 0F 7F
constexpr uint32_t fn_2b347a0 = 0x2b347a0u; // size=478 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 66 44 0F 7F 84 24 90 00 00 00 66 0F 7F
constexpr uint32_t fn_2b34980 = 0x2b34980u; // size=614 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 44 0F 7F 44 24 60 66 0F 7F 7C 24 50 66 0F 7F
constexpr uint32_t fn_2b34bf0 = 0x2b34bf0u; // size=12199 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 03 00 00 66 44 0F 7F B4 24 90 03 00 00 66 44 0F
constexpr uint32_t fn_2b37ba0 = 0x2b37ba0u; // size=594 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 44 0F 7F 44 24 50 66 0F 7F 7C 24 40 66 0F 7F
constexpr uint32_t fn_2b37e00 = 0x2b37e00u; // size=494 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 66 44 0F 7F 44 24 70 66 0F 7F 7C 24 60
constexpr uint32_t fn_2b37ff0 = 0x2b37ff0u; // size=697 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 44 0F 7F 44 24 50 66 0F 7F 7C 24 40 66 0F 7F
constexpr uint32_t fn_35be4f0 = 0x35be4f0u; // size=3486 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 48 89 CE 81 FA 52 00 50 70 0F 8E FF 00

} // namespace stalzoner_sdk::sr_client_screens_event_hub_media
