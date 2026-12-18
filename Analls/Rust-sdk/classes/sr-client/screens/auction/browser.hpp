#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\auction\browser.rs
namespace stalzoner_sdk::sr_client_screens_auction_browser {

struct ScreensAuctionBrowser {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_02[0x15]; // +0x80
    vec128 f_95; // +0x95
    vec128 f_a5; // +0xa5
    vec128 f_b5; // +0xb5
    vec128 f_c5; // +0xc5
    uint8_t pad_03[0xb]; // +0xd5
    vec128 f_e0; // +0xe0
    uint8_t pad_04[0x10]; // +0xf0
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    uint8_t pad_05[0x4]; // +0x130
    vec128 f_134; // +0x134
    uint32_t f_144; // +0x144
    uint8_t pad_06[0x20]; // +0x148
    uint64_t f_168; // +0x168
    uint8_t pad_07[0x5d]; // +0x170
    vec128 f_1cd; // +0x1cd
    vec128 f_1dd; // +0x1dd
    vec128 f_1ed; // +0x1ed
    vec128 f_1fd; // +0x1fd
    uint8_t pad_08[0x2ba3]; // +0x20d
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_bad8a0 = 0xbad8a0u; // size=63366 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 5A E5 75 03 48 29 C4 44 0F 29 BC 24 D0 7D
constexpr uint32_t fn_bbd030 = 0xbbd030u; // size=479 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 44 0F 29 44 24 60 0F 29 7C 24 50 0F 29 74 24 40
constexpr uint32_t fn_bbd210 = 0xbbd210u; // size=842 AOB: 41 57 41 56 56 57 53 48 81 EC E0 04 00 00 44 0F 29 8C 24 D0 04 00 00 44 0F 29 84 24 C0 04 00 00
constexpr uint32_t fn_bbd560 = 0xbbd560u; // size=2407 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 07 00 00 44 0F 29 8C 24 10 07 00 00 44 0F 29 84
constexpr uint32_t fn_c7ba50 = 0xc7ba50u; // size=1484 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 0D 00 00 48 89 CE 41 8B 40 10 3D 01 A7 00 00 74
constexpr uint32_t fn_c7ce20 = 0xc7ce20u; // size=1829 AOB: 41 56 56 57 55 53 48 81 EC D0 02 00 00 0F 29 B4 24 C0 02 00 00 0F B6 02 48 83 F8 04 0F 87 91 06

} // namespace stalzoner_sdk::sr_client_screens_auction_browser
