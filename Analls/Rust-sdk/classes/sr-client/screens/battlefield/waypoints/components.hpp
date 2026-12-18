#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\battlefield\waypoints\components.rs
namespace stalzoner_sdk::sr_client_screens_battlefield_waypoints_components {

struct ScreensBattlefieldWaypointsComponents {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
};

// Functions
constexpr uint32_t fn_3100760 = 0x3100760u; // size=2223 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 66 44 0F 7F 8C 24 70 01 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_screens_battlefield_waypoints_components
