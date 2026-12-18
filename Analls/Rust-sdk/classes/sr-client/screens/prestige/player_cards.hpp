#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\prestige\player_cards.rs
namespace stalzoner_sdk::sr_client_screens_prestige_player_cards {

struct ScreensPrestigePlayerCards {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x4]; // +0x18
    uint32_t f_1c; // +0x1c
    uint8_t pad_02[0x10]; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x30]; // +0x40
    uint64_t f_70; // +0x70
    uint8_t pad_04[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_05[0x28]; // +0x88
    uint32_t f_b0; // +0xb0
    uint8_t pad_06[0x64]; // +0xb4
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint8_t pad_07[0x20]; // +0x128
    uint64_t f_148; // +0x148
    uint8_t pad_08[0x8]; // +0x150
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint8_t pad_09[0x50]; // +0x168
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_10[0x128]; // +0x1c0
    uint64_t f_2e8; // +0x2e8
    uint8_t pad_11[0x38]; // +0x2f0
    uint64_t f_328; // +0x328
    uint64_t f_330; // +0x330
    uint8_t pad_12[0x50]; // +0x338
    uint64_t f_388; // +0x388
    uint64_t f_390; // +0x390
    uint8_t pad_13[0x20c0]; // +0x398
    uint64_t f_2458; // +0x2458
    uint64_t f_2460; // +0x2460
};

// Functions
constexpr uint32_t fn_32fa540 = 0x32fa540u; // size=311 AOB: 41 56 56 57 53 48 81 EC C8 00 00 00 48 89 CE 4C 8B B2 48 01 00 00 49 8B 46 10 48 B9 FF FF FF FF
constexpr uint32_t fn_32fa680 = 0x32fa680u; // size=1123 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 4C 89 CE 4D 89 C6 48 89 D3 48 89 CF 8B
constexpr uint32_t fn_32faaf0 = 0x32faaf0u; // size=31134 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 32 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 A4 24 B0 32
constexpr uint32_t fn_3302490 = 0x3302490u; // size=1635 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 06 00 00 66 44 0F 7F 84 24 30 06 00 00 66 0F 7F
constexpr uint32_t fn_3309680 = 0x3309680u; // size=1053 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 05 00 00 66 44 0F 7F 84 24 40 05 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_prestige_player_cards
