#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\battlefield\stats.rs
namespace stalzoner_sdk::sr_client_screens_battlefield_stats {

struct ScreensBattlefieldStats {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_23a11d0 = 0x23a11d0u; // size=74 AOB: 56 48 83 EC 20 49 89 C9 48 8B 31 48 8B 46 10 48 B9 FF FF FF FF FF FF FF 7F 48 39 C8 73 1E 48 FF
constexpr uint32_t fn_23acab0 = 0x23acab0u; // size=143 AOB: 41 56 56 57 53 48 83 EC 38 4C 8B 31 48 8B 59 08 4C 89 74 24 28 48 89 5C 24 30 49 8B 46 10 48 B9

} // namespace stalzoner_sdk::sr_client_screens_battlefield_stats
