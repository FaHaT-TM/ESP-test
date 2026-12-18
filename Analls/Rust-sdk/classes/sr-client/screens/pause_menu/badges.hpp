#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pause_menu\badges.rs
namespace stalzoner_sdk::sr_client_screens_pause_menu_badges {

struct ScreensPauseMenuBadges {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x50]; // +0x38
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_03[0x20]; // +0x98
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint8_t pad_04[0x8]; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_05[0x100]; // +0xd8
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint64_t f_1f0; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint8_t pad_06[0x490]; // +0x200
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_07[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_08[0x202d]; // +0x6b8
    uint8_t f_26e5; // +0x26e5
    uint8_t f_26e6; // +0x26e6
    uint8_t f_26e7; // +0x26e7
    uint8_t f_26e8; // +0x26e8
    uint8_t f_26e9; // +0x26e9
    uint8_t f_26ea; // +0x26ea
    uint8_t f_26eb; // +0x26eb
    uint8_t f_26ec; // +0x26ec
    uint8_t f_26ed; // +0x26ed
    uint8_t f_26ee; // +0x26ee
    uint8_t pad_09[0x1129]; // +0x26ef
    uint64_t f_3818; // +0x3818
};

// Functions
constexpr uint32_t fn_31892e0 = 0x31892e0u; // size=3258 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 66 44 0F 7F 84 24 F0 00 00 00 66 0F 7F
constexpr uint32_t fn_3189fa0 = 0x3189fa0u; // size=488 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 4C 8B 31 49 8B 46 10 48 B9 FF FF FF FF

} // namespace stalzoner_sdk::sr_client_screens_pause_menu_badges
