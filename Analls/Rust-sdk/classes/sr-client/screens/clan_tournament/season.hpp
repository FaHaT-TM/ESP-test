#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clan_tournament\season.rs
namespace stalzoner_sdk::sr_client_screens_clan_tournament_season {

struct ScreensClanTournamentSeason {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint8_t pad_01[0x90]; // +0x30
    vec128 f_c0; // +0xc0
    uint8_t pad_02[0x2a8]; // +0xd0
    uint64_t f_378; // +0x378
    uint64_t f_380; // +0x380
    uint8_t pad_03[0x210]; // +0x388
    uint64_t f_598; // +0x598
    uint64_t f_5a0; // +0x5a0
    uint8_t pad_04[0xbc8]; // +0x5a8
    uint32_t f_1170; // +0x1170
    uint8_t pad_05[0x1c1c]; // +0x1174
    uint64_t f_2d90; // +0x2d90
};

// Functions
constexpr uint32_t fn_c0a680 = 0xc0a680u; // size=3269 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 0E 00 00 4C 89 C3 48 89 D6 49 89 CC 4C 8D B4 24
constexpr uint32_t fn_c0be70 = 0xc0be70u; // size=2690 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 5B 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CF 48 8B 42 28
constexpr uint32_t fn_c0dad0 = 0xc0dad0u; // size=5957 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 40 13

} // namespace stalzoner_sdk::sr_client_screens_clan_tournament_season
