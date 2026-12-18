#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social\profile\codes.rs
namespace stalzoner_sdk::sr_client_screens_social_profile_codes {

struct ScreensSocialProfileCodes {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint32_t f_88; // +0x88
    uint8_t pad_01[0x34]; // +0x8c
    vec128 f_c0; // +0xc0
    uint8_t pad_02[0x28]; // +0xd0
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint32_t f_118; // +0x118
    uint8_t pad_03[0xbc]; // +0x11c
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_04[0xa4]; // +0x1e8
    uint32_t f_28c; // +0x28c
    uint8_t pad_05[0x2b20]; // +0x290
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_264b960 = 0x264b960u; // size=2418 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0F 00 00 49 89 CF 4C 8B 6A 78 49 8B 45 10 48 B9
constexpr uint32_t fn_264c2e0 = 0x264c2e0u; // size=749 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 80 B9 91 00 00 00 00 0F 85 ?? ?? ?? ??
constexpr uint32_t fn_26603a0 = 0x26603a0u; // size=500 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 89 CE 48 8B 42 10 48 B9 FF FF FF FF FF FF FF
constexpr uint32_t fn_27a28b0 = 0x27a28b0u; // size=1298 AOB: 41 56 56 57 53 48 81 EC 88 02 00 00 48 89 CE 44 89 C9 81 E1 00 F0 FF FF B8 00 F0 FF A6 81 F9 00
constexpr uint32_t fn_27a2dd0 = 0x27a2dd0u; // size=1544 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 10 0B 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF
constexpr uint32_t fn_27a4880 = 0x27a4880u; // size=449 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 4C 8B 29 49 8B 45 10 48 B9 FF FF FF FF
constexpr uint32_t fn_27a4a50 = 0x27a4a50u; // size=7157 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 1C 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 80 1C 00
constexpr uint32_t fn_28334b0 = 0x28334b0u; // size=6602 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 17 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F A4 24 50
constexpr uint32_t fn_28bfc40 = 0x28bfc40u; // size=10148 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? BA C1 A4 01 48 29 C4 44 0F 29 A4 24 D0 1E
constexpr uint32_t fn_28c23f0 = 0x28c23f0u; // size=1833 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 03 00 00 48 89 CE 48 C7 44 24 60 00 00 00 00 48
constexpr uint32_t fn_28c2b20 = 0x28c2b20u; // size=3266 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 89 D7 48 89 CE 48
constexpr uint32_t fn_28c37f0 = 0x28c37f0u; // size=360 AOB: 56 57 48 81 EC 48 02 00 00 8B 42 18 49 39 40 20 0F 86 ?? ?? ?? ?? 49 8B 70 18 48 69 C0 F0 01 00

} // namespace stalzoner_sdk::sr_client_screens_social_profile_codes
