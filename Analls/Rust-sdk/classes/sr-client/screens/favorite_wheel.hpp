#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\favorite_wheel.rs
namespace stalzoner_sdk::sr_client_screens_favorite_wheel {

struct ScreensFavoriteWheel {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint32_t f_8; // +0x8
    uint8_t pad_02[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    vec128 f_2c; // +0x2c
    uint8_t pad_03[0x4]; // +0x3c
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_04[0x8]; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_05[0x20]; // +0x68
    vec128 f_88; // +0x88
    vec128 f_98; // +0x98
    vec128 f_a8; // +0xa8
    uint8_t pad_06[0x8]; // +0xb8
    vec128 f_c0; // +0xc0
    uint8_t pad_07[0x1d4]; // +0xd0
    float f_2a4; // +0x2a4
    uint32_t f_2a8; // +0x2a8
    uint32_t f_2ac; // +0x2ac
    uint8_t pad_08[0x1]; // +0x2b0
    uint32_t f_2b1; // +0x2b1
    uint8_t pad_09[0x6b]; // +0x2b5
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_10[0x18]; // +0x328
    uint64_t f_340; // +0x340
    uint8_t pad_11[0x8]; // +0x348
    uint64_t f_350; // +0x350
    uint8_t pad_12[0x160]; // +0x358
    uint64_t f_4b8; // +0x4b8
};

// Functions
constexpr uint32_t fn_1b28310 = 0x1b28310u; // size=75 AOB: 56 48 83 EC 20 48 89 CE 8B 91 20 03 00 00 44 8B 81 24 03 00 00 E8 ?? ?? ?? ?? 48 C7 86 88 01 00
constexpr uint32_t fn_1b28360 = 0x1b28360u; // size=55 AOB: 48 83 EC 28 48 89 91 50 03 00 00 48 89 91 40 03 00 00 48 8B 81 B8 04 00 00 48 83 78 10 00 75 09
constexpr uint32_t fn_25bb750 = 0x25bb750u; // size=3492 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 0F 00 00 44 0F 29 9C 24 70 0F 00 00 66 44 0F 7F
constexpr uint32_t fn_25bc500 = 0x25bc500u; // size=1576 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 44 0F 29 94 24 C0 00 00 00 44 0F 29 8C
constexpr uint32_t fn_2669870 = 0x2669870u; // size=571 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 0F 29 BC 24 E0 00 00 00 0F 29 B4 24 D0
constexpr uint32_t fn_27de5d0 = 0x27de5d0u; // size=605 AOB: 41 56 56 57 55 53 48 81 EC 40 02 00 00 48 8B 39 48 83 7F 10 00 0F 85 ?? ?? ?? ?? 48 C7 47 10 FF
constexpr uint32_t fn_27de830 = 0x27de830u; // size=6531 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? CA D5 B2 01 48 29 C4 66 44 0F 29 BC 24 D0
constexpr uint32_t fn_27e01c0 = 0x27e01c0u; // size=208 AOB: 56 57 48 81 EC 48 02 00 00 80 3A 04 75 52 0F B6 42 01 83 7A 04 00 75 2B 84 C0 74 27 80 7A 02 00

} // namespace stalzoner_sdk::sr_client_screens_favorite_wheel
