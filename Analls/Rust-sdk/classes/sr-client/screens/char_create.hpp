#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\char_create.rs
namespace stalzoner_sdk::sr_client_screens_char_create {

struct ScreensCharCreate {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    vec128 f_14; // +0x14
    vec128 f_24; // +0x24
    vec128 f_34; // +0x34
    uint8_t pad_01[0x4]; // +0x44
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint8_t pad_02[0x1]; // +0x78
    uint8_t f_79; // +0x79
    uint8_t pad_03[0x6]; // +0x7a
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_04[0x20]; // +0x90
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x10]; // +0xd0
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_06[0x18]; // +0xf0
    uint64_t f_108; // +0x108
    double f_110; // +0x110
    uint64_t f_118; // +0x118
    vec128 f_120; // +0x120
    uint32_t f_130; // +0x130
    uint8_t pad_07[0xb4]; // +0x134
    vec128 f_1e8; // +0x1e8
    uint8_t pad_08[0x2bb8]; // +0x1f8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1c73500 = 0x1c73500u; // size=848 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 44 0F 7F 84 24 80 00 00 00 66 0F 7F
constexpr uint32_t fn_1c73850 = 0x1c73850u; // size=1490 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 4D 85 C9 79 0C 31 C9 4C 89 CA E8 B8 A8
constexpr uint32_t fn_1c73e30 = 0x1c73e30u; // size=910 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 66 44 0F 7F 84 24 A0 00 00 00 66 0F 7F
constexpr uint32_t fn_1c741c0 = 0x1c741c0u; // size=315 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 50 4C 8B 79 48 49 83 7F 10 00 0F 85 ?? ?? ?? ?? 49 C7 47
constexpr uint32_t fn_1c74300 = 0x1c74300u; // size=904 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 0F 29 B4 24 A0 01 00 00 48 89 CE 48 8B
constexpr uint32_t fn_1efae40 = 0x1efae40u; // size=12406 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 23 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F B4 24 F0
constexpr uint32_t fn_1efdec0 = 0x1efdec0u; // size=846 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 44 0F 7F 44 24 50 66 0F 7F 7C 24 40 66 0F 7F
constexpr uint32_t fn_1efe210 = 0x1efe210u; // size=2868 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 66 44 0F 7F 84 24 80 02 00 00 66 0F 7F
constexpr uint32_t fn_1efed50 = 0x1efed50u; // size=14012 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 37 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 70 37
constexpr uint32_t fn_1f02410 = 0x1f02410u; // size=1242 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 60 0F B6 02 85 C0 0F 84 ?? ?? ?? ?? 83 F8 01 74 18 83

} // namespace stalzoner_sdk::sr_client_screens_char_create
