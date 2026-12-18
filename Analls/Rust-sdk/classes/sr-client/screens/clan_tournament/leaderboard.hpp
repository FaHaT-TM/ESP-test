#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clan_tournament\leaderboard.rs
namespace stalzoner_sdk::sr_client_screens_clan_tournament_leaderboard {

struct ScreensClanTournamentLeaderboard {
    uint8_t pad_00[0x6]; // +0x0
    uint8_t f_6; // +0x6
    uint8_t pad_01[0x11]; // +0x7
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x78]; // +0x28
    uint64_t f_a0; // +0xa0
    uint8_t pad_03[0x298]; // +0xa8
    uint64_t f_340; // +0x340
    uint8_t pad_04[0x34]; // +0x348
    float f_37c; // +0x37c
    uint8_t pad_05[0x2a8]; // +0x380
    uint64_t f_628; // +0x628
    uint8_t pad_06[0x10]; // +0x630
    uint64_t f_640; // +0x640
    uint64_t f_648; // +0x648
    uint8_t pad_07[0x68]; // +0x650
    uint64_t f_6b8; // +0x6b8
    uint8_t pad_08[0xc8]; // +0x6c0
    uint64_t f_788; // +0x788
};

// Functions
constexpr uint32_t fn_fb5080 = 0xfb5080u; // size=100 AOB: 56 48 83 EC 20 48 89 D6 48 8B 02 48 BA FF FF FF FF FF FF FF 7F 48 39 D0 73 3C 48 8D 50 01 48 89
constexpr uint32_t fn_11fbf00 = 0x11fbf00u; // size=1594 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 44 0F 29 A4 24 E0 00 00 00 44 0F 29 9C

} // namespace stalzoner_sdk::sr_client_screens_clan_tournament_leaderboard
