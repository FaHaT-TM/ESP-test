#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\season_pass\stream.rs
namespace stalzoner_sdk::sr_client_screens_season_pass_stream {

struct ScreensSeasonPassStream {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint8_t pad_01[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x24]; // +0x28
    uint64_t f_4c; // +0x4c
    uint32_t f_54; // +0x54
    uint8_t pad_03[0x3c]; // +0x58
    double f_94; // +0x94
    uint8_t pad_04[0x14]; // +0x9c
    uint32_t f_b0; // +0xb0
    uint8_t pad_05[0x4]; // +0xb4
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_06[0x4]; // +0xf8
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    uint8_t pad_07[0xc]; // +0x110
    vec128 f_11c; // +0x11c
    uint32_t f_12c; // +0x12c
    uint8_t pad_08[0x50]; // +0x130
    uint64_t f_180; // +0x180
    uint8_t pad_09[0x70]; // +0x188
    uint64_t f_1f8; // +0x1f8
    uint64_t f_200; // +0x200
    uint8_t pad_10[0x90]; // +0x208
    uint64_t f_298; // +0x298
    uint8_t pad_11[0x20]; // +0x2a0
    uint64_t f_2c0; // +0x2c0
    uint8_t pad_12[0x8]; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint8_t pad_13[0x48]; // +0x2e0
    uint64_t f_328; // +0x328
    uint64_t f_330; // +0x330
    uint8_t pad_14[0x8]; // +0x338
    uint64_t f_340; // +0x340
    uint64_t f_348; // +0x348
    uint64_t f_350; // +0x350
    uint64_t f_358; // +0x358
    uint32_t f_360; // +0x360
};

// Functions
constexpr uint32_t fn_1cb2bf0 = 0x1cb2bf0u; // size=6812 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 1E 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F AC 24 70
constexpr uint32_t fn_1cb4690 = 0x1cb4690u; // size=1061 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 09 00 00 66 44 0F 7F 84 24 20 09 00 00 66 0F 7F
constexpr uint32_t fn_1f219e0 = 0x1f219e0u; // size=10185 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 23 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 00 23 00
constexpr uint32_t fn_1f241b0 = 0x1f241b0u; // size=256 AOB: 41 56 56 57 53 48 83 EC 28 81 FA 00 00 A0 71 0F 85 ?? ?? ?? ?? 48 8B B1 98 02 00 00 48 8B B9 50

} // namespace stalzoner_sdk::sr_client_screens_season_pass_stream
