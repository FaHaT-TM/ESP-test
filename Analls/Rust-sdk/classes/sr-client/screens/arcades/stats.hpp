#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\arcades\stats.rs
namespace stalzoner_sdk::sr_client_screens_arcades_stats {

struct ScreensArcadesStats {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x2440]; // +0x18
    uint64_t f_2458; // +0x2458
    uint8_t pad_02[0x950]; // +0x2460
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_274c5d0 = 0x274c5d0u; // size=3088 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 0B 00 00 48 89 D6 4C 8B BC 24 90 0B 00 00 4C 89
constexpr uint32_t fn_274d1e0 = 0x274d1e0u; // size=1406 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 0B 00 00 48 89 D6 48 8B 42 10 48 BA FF FF FF FF
constexpr uint32_t fn_274dab0 = 0x274dab0u; // size=3297 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 0B 00 00 49 89 CC 48 8B 42 10 48 B9 FF FF FF FF

} // namespace stalzoner_sdk::sr_client_screens_arcades_stats
