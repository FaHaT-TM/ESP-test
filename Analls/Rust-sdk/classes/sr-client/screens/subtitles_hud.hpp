#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\subtitles_hud.rs
namespace stalzoner_sdk::sr_client_screens_subtitles_hud {

struct ScreensSubtitlesHud {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_04[0x8]; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_05[0x20]; // +0xa0
    vec128 f_c0; // +0xc0
    vec128 f_d0; // +0xd0
    vec128 f_e0; // +0xe0
    uint32_t f_f0; // +0xf0
    uint8_t pad_06[0x18]; // +0xf4
    uint32_t f_10c; // +0x10c
    uint8_t pad_07[0xb8]; // +0x110
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_08[0x210]; // +0x1d8
    uint64_t f_3e8; // +0x3e8
    uint32_t f_3f0; // +0x3f0
    uint8_t pad_09[0x29bc]; // +0x3f4
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2c62c60 = 0x2c62c60u; // size=539 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 60 48 8B 42 10 48 83 F8 0C 0F 82 ?? ?? ?? ?? 48 89 CE
constexpr uint32_t fn_2c8c9d0 = 0x2c8c9d0u; // size=1753 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 66 0F 7F B4 24 40 01 00 00 4C 89 84 24
constexpr uint32_t fn_2d19c40 = 0x2d19c40u; // size=6307 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 21 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 89 D6 48 89 CE 41
constexpr uint32_t fn_2d54d00 = 0x2d54d00u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 67 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_subtitles_hud
