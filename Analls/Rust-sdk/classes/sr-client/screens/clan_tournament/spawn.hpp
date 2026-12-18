#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clan_tournament\spawn.rs
namespace stalzoner_sdk::sr_client_screens_clan_tournament_spawn {

struct ScreensClanTournamentSpawn {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x50]; // +0x18
    uint64_t f_68; // +0x68
    double f_70; // +0x70
    uint8_t pad_02[0x4]; // +0x78
    uint32_t f_7c; // +0x7c
    uint8_t pad_03[0x2a8]; // +0x80
    vec128 f_328; // +0x328
    uint8_t pad_04[0x8]; // +0x338
    vec128 f_340; // +0x340
    uint8_t pad_05[0x8]; // +0x350
    vec128 f_358; // +0x358
};

// Functions
constexpr uint32_t fn_23a1350 = 0x23a1350u; // size=907 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 0F 29 B4 24 80 00 00 00 48 89 D6 48 89

} // namespace stalzoner_sdk::sr_client_screens_clan_tournament_spawn
