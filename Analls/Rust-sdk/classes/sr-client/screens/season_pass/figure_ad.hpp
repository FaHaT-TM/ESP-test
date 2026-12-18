#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\season_pass\figure_ad.rs
namespace stalzoner_sdk::sr_client_screens_season_pass_figure_ad {

struct ScreensSeasonPassFigureAd {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x8]; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint8_t pad_03[0x4]; // +0x6c
    uint64_t f_70; // +0x70
    uint8_t pad_04[0x40]; // +0x78
    vec128 f_b8; // +0xb8
    uint8_t pad_05[0x28]; // +0xc8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint8_t pad_06[0x38]; // +0x100
    uint64_t f_138; // +0x138
    uint8_t pad_07[0x170]; // +0x140
    uint64_t f_2b0; // +0x2b0
    uint64_t f_2b8; // +0x2b8
    uint8_t pad_08[0x360]; // +0x2c0
    uint64_t f_620; // +0x620
    uint64_t f_628; // +0x628
    uint8_t pad_09[0x38]; // +0x630
    uint64_t f_668; // +0x668
    uint64_t f_670; // +0x670
};

// Functions
constexpr uint32_t fn_3252930 = 0x3252930u; // size=17195 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 2B 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 00
constexpr uint32_t fn_32b5560 = 0x32b5560u; // size=600 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC A0 01 00 00 80 3A 00 75 08 8B 42 04 2B 41 68 73 14 31 C0
constexpr uint32_t fn_32b57c0 = 0x32b57c0u; // size=1725 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 4D 89 C5 49 89 D3 48 89 CE 8B 05 42 85
constexpr uint32_t fn_32b5e80 = 0x32b5e80u; // size=8884 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 27 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 A0
constexpr uint32_t fn_34c95b0 = 0x34c95b0u; // size=1550 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 60 03 00 00 0F 29 B4 24 50 03 00 00 48 89 CE 48 8B 02 48

} // namespace stalzoner_sdk::sr_client_screens_season_pass_figure_ad
