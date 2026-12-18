#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\prestige\division.rs
namespace stalzoner_sdk::sr_client_screens_prestige_division {

struct ScreensPrestigeDivision {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint32_t f_38; // +0x38
    uint32_t f_3c; // +0x3c
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint32_t f_60; // +0x60
    vec128 f_64; // +0x64
    double f_74; // +0x74
    uint8_t pad_01[0x4]; // +0x7c
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
    double f_c0; // +0xc0
    uint8_t pad_02[0x18]; // +0xc8
    double f_e0; // +0xe0
    uint8_t pad_03[0x10]; // +0xe8
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_04[0x8]; // +0x108
    uint64_t f_110; // +0x110
    uint8_t pad_05[0x4]; // +0x118
    vec128 f_11c; // +0x11c
    uint8_t pad_06[0x11c]; // +0x12c
    uint64_t f_248; // +0x248
    uint8_t pad_07[0xb0]; // +0x250
    uint64_t f_300; // +0x300
    uint8_t pad_08[0x18]; // +0x308
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_09[0x8]; // +0x328
    double f_330; // +0x330
    double f_338; // +0x338
    uint64_t f_340; // +0x340
    uint8_t pad_10[0x10]; // +0x348
    uint64_t f_358; // +0x358
    uint32_t f_360; // +0x360
    uint64_t f_364; // +0x364
    uint32_t f_36c; // +0x36c
    uint8_t pad_11[0x98]; // +0x370
    uint64_t f_408; // +0x408
    uint8_t pad_12[0x38]; // +0x410
    double f_448; // +0x448
    uint8_t pad_13[0xf8]; // +0x450
    uint64_t f_548; // +0x548
    uint64_t f_550; // +0x550
    uint8_t pad_14[0x2858]; // +0x558
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1baae90 = 0x1baae90u; // size=1156 AOB: 41 57 41 56 56 57 55 53 48 81 EC A8 00 00 00 0F 29 B4 24 90 00 00 00 4C 89 CE 4C 89 C3 66 0F 28
constexpr uint32_t fn_30e8210 = 0x30e8210u; // size=907 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 0F 29 B4 24 E0 00 00 00 48 B8 FF FF FF
constexpr uint32_t fn_30e85a0 = 0x30e85a0u; // size=2281 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 0D 00 00 0F 29 BC 24 00 0D 00 00 0F 29 B4 24 F0
constexpr uint32_t fn_30e8e90 = 0x30e8e90u; // size=2481 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 0D 00 00 48 89 CF 4C 8B BA 80 00 00 00 49 8B 47
constexpr uint32_t fn_30e9850 = 0x30e9850u; // size=841 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 48 89 CB 48 8B 42 10 48 B9 FF FF FF FF
constexpr uint32_t fn_3206500 = 0x3206500u; // size=3207 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE B8 AF FF AF
constexpr uint32_t fn_3207190 = 0x3207190u; // size=11757 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 24 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 70 24 00

} // namespace stalzoner_sdk::sr_client_screens_prestige_division
