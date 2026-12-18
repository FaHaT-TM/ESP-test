#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\encaged\hud.rs
namespace stalzoner_sdk::sr_client_screens_encaged_hud {

struct ScreensEncagedHud {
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
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint32_t f_70; // +0x70
    float f_74; // +0x74
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint32_t f_a0; // +0xa0
    uint64_t f_a4; // +0xa4
    uint32_t f_ac; // +0xac
    uint32_t f_b0; // +0xb0
    uint8_t f_b4; // +0xb4
    uint8_t f_b5; // +0xb5
    uint8_t f_b6; // +0xb6
    uint8_t pad_03[0x1]; // +0xb7
    uint8_t f_b8; // +0xb8
    uint8_t f_b9; // +0xb9
    uint8_t f_ba; // +0xba
    uint8_t pad_04[0x5]; // +0xbb
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t f_e8; // +0xe8
    uint8_t pad_05[0x397]; // +0xe9
    uint64_t f_480; // +0x480
    uint8_t pad_06[0xc8]; // +0x488
    uint64_t f_550; // +0x550
    uint8_t pad_07[0x10]; // +0x558
    uint64_t f_568; // +0x568
    uint64_t f_570; // +0x570
    uint8_t pad_08[0x8]; // +0x578
    uint64_t f_580; // +0x580
    uint64_t f_588; // +0x588
    uint8_t pad_09[0x10]; // +0x590
    uint64_t f_5a0; // +0x5a0
    uint8_t pad_10[0xc]; // +0x5a8
    uint64_t f_5b4; // +0x5b4
    uint8_t pad_11[0x6c]; // +0x5bc
    uint64_t f_628; // +0x628
    uint64_t f_630; // +0x630
    uint8_t pad_12[0x8]; // +0x638
    uint64_t f_640; // +0x640
    uint64_t f_648; // +0x648
    uint8_t pad_13[0x28]; // +0x650
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint64_t f_688; // +0x688
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_14[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_15[0x68]; // +0x6b8
    uint64_t f_720; // +0x720
    uint64_t f_728; // +0x728
    uint8_t pad_16[0x28]; // +0x730
    uint64_t f_758; // +0x758
};

// Functions
constexpr uint32_t fn_266e1d0 = 0x266e1d0u; // size=1025 AOB: 41 56 56 57 55 53 48 81 EC 20 0D 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF FF 7F 48 39
constexpr uint32_t fn_267f7a0 = 0x267f7a0u; // size=5635 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 07 00 00 66 44 0F 7F 84 24 A0 07 00 00 66 0F 7F
constexpr uint32_t fn_2839d90 = 0x2839d90u; // size=22484 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 34 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 50 34
constexpr uint32_t fn_283f760 = 0x283f760u; // size=3941 AOB: 41 57 41 56 41 55 41 54 56 57 53 B8 70 2B 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 60 2B 00 00
constexpr uint32_t fn_28ca9c0 = 0x28ca9c0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 46 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_28cabd0 = 0x28cabd0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 40 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_encaged_hud
