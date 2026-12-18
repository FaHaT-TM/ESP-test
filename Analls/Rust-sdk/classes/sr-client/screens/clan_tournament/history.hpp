#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clan_tournament\history.rs
namespace stalzoner_sdk::sr_client_screens_clan_tournament_history {

struct ScreensClanTournamentHistory {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0xa]; // +0x6
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x58]; // +0x18
    uint32_t f_70; // +0x70
    uint8_t pad_03[0x34]; // +0x74
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint8_t pad_04[0x178]; // +0xd8
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
    uint64_t f_278; // +0x278
    uint8_t pad_05[0x48]; // +0x280
    uint32_t f_2c8; // +0x2c8
    uint8_t pad_06[0x2b4]; // +0x2cc
    uint64_t f_580; // +0x580
    uint64_t f_588; // +0x588
    uint8_t pad_07[0x20]; // +0x590
    uint64_t f_5b0; // +0x5b0
    uint8_t pad_08[0x20]; // +0x5b8
    uint32_t f_5d8; // +0x5d8
    uint8_t pad_09[0x27b4]; // +0x5dc
    uint64_t f_2d90; // +0x2d90
};

// Functions
constexpr uint32_t fn_fbdde0 = 0xfbdde0u; // size=100 AOB: 56 48 83 EC 20 48 89 D6 48 8B 02 48 BA FF FF FF FF FF FF FF 7F 48 39 D0 73 3C 48 8D 50 01 48 89
constexpr uint32_t fn_100e250 = 0x100e250u; // size=10740 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 2A 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 50 2A
constexpr uint32_t fn_1010c50 = 0x1010c50u; // size=183 AOB: 56 57 48 83 EC 28 C7 81 C0 02 00 00 00 00 00 00 C6 81 CE 02 00 00 00 48 83 B9 60 02 00 00 00 0F
constexpr uint32_t fn_10139c0 = 0x10139c0u; // size=34748 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 4F 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 E0 4F

} // namespace stalzoner_sdk::sr_client_screens_clan_tournament_history
