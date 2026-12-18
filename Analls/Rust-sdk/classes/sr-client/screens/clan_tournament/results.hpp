#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clan_tournament\results.rs
namespace stalzoner_sdk::sr_client_screens_clan_tournament_results {

struct ScreensClanTournamentResults {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x8]; // +0x30
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    uint8_t pad_02[0x35a8]; // +0x58
    uint64_t f_3600; // +0x3600
    uint64_t f_3608; // +0x3608
};

// Functions
constexpr uint32_t fn_f8de70 = 0xf8de70u; // size=1163 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 48 89 D3 48 8B 79 08 48 89 8C 24 98 00

} // namespace stalzoner_sdk::sr_client_screens_clan_tournament_results
