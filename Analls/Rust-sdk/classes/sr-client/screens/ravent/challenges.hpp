#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\challenges.rs
namespace stalzoner_sdk::sr_client_screens_ravent_challenges {

struct ScreensRaventChallenges {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint8_t pad_01[0x4]; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
};

// Functions
constexpr uint32_t fn_dd8ea0 = 0xdd8ea0u; // size=10312 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 4C 89 4C 24 78 4D 89 C5 49 89 D7 48 89

} // namespace stalzoner_sdk::sr_client_screens_ravent_challenges
