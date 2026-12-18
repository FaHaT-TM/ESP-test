#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\prestige\waypoints.rs
namespace stalzoner_sdk::sr_client_screens_prestige_waypoints {

struct ScreensPrestigeWaypoints {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_352d740 = 0x352d740u; // size=937 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 10 01 00 00 48 8B 01 48 8B 08 48 8B 70 08 48 8D 51 10

} // namespace stalzoner_sdk::sr_client_screens_prestige_waypoints
