#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\season_pass\ads.rs
namespace stalzoner_sdk::sr_client_screens_season_pass_ads {

struct ScreensSeasonPassAds {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x2]; // +0xe
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x98]; // +0x20
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint32_t f_d8; // +0xd8
    uint8_t pad_03[0xa4]; // +0xdc
    uint64_t f_180; // +0x180
    uint8_t pad_04[0x70]; // +0x188
    uint64_t f_1f8; // +0x1f8
    uint64_t f_200; // +0x200
    uint8_t pad_05[0xb0]; // +0x208
    uint64_t f_2b8; // +0x2b8
};

// Functions
constexpr uint32_t fn_1627e70 = 0x1627e70u; // size=24803 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 2D 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 E0
constexpr uint32_t fn_162df60 = 0x162df60u; // size=4242 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 17 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CF 48 8B 42 10
constexpr uint32_t fn_162f000 = 0x162f000u; // size=3055 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 0E 00 00 0F 29 B4 24 80 0E 00 00 48 89 CD 48 8B

} // namespace stalzoner_sdk::sr_client_screens_season_pass_ads
