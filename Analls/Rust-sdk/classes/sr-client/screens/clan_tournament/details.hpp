#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clan_tournament\details.rs
namespace stalzoner_sdk::sr_client_screens_clan_tournament_details {

struct ScreensClanTournamentDetails {
    uint8_t pad_00[0x7]; // +0x0
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_03[0x2d78]; // +0x38
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_8d0f80 = 0x8d0f80u; // size=896 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 68 66 0F 29 7C 24 50 66 0F 29 74 24 40 48 89 CE 48 8B 7A 10

} // namespace stalzoner_sdk::sr_client_screens_clan_tournament_details
