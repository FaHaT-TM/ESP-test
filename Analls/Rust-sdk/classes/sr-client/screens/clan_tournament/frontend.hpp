#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clan_tournament\frontend.rs
namespace stalzoner_sdk::sr_client_screens_clan_tournament_frontend {

struct ScreensClanTournamentFrontend {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_01[0x1d0]; // +0x58
    uint64_t f_228; // +0x228
    uint64_t f_230; // +0x230
    uint64_t f_238; // +0x238
};

// Functions
constexpr uint32_t fn_115e7a0 = 0x115e7a0u; // size=447 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 4C 89 C6 48 89 D7 48 89 CB 48 8B 91 38 02 00 00 49 89 FF
constexpr uint32_t fn_115e960 = 0x115e960u; // size=447 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 4C 89 C6 48 89 D7 48 89 CB 48 8B 91 38 02 00 00 49 89 FF
constexpr uint32_t fn_115f2b0 = 0x115f2b0u; // size=705 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 49 89 CE 4C 89 4C 24 70 4C 89 84 24 90

} // namespace stalzoner_sdk::sr_client_screens_clan_tournament_frontend
