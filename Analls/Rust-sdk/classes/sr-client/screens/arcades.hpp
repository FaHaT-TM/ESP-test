#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\arcades.rs
namespace stalzoner_sdk::sr_client_screens_arcades {

struct ScreensArcades {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x10]; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
};

// Functions
constexpr uint32_t fn_dd61a0 = 0xdd61a0u; // size=5752 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 8C 24 98 00 00 00 4C 89 C6 49 89

} // namespace stalzoner_sdk::sr_client_screens_arcades
