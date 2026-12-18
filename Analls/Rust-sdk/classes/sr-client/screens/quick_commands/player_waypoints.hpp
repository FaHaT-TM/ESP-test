#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\quick_commands\player_waypoints.rs
namespace stalzoner_sdk::sr_client_screens_quick_commands_player_waypoints {

struct ScreensQuickCommandsPlayerWaypoints {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    vec128 f_30; // +0x30
    uint8_t pad_02[0x98]; // +0x40
    vec128 f_d8; // +0xd8
    double f_e8; // +0xe8
    uint8_t pad_03[0x270]; // +0xf0
    uint64_t f_360; // +0x360
};

// Functions
constexpr uint32_t fn_31906c0 = 0x31906c0u; // size=2119 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 44 0F 29 BC 24 10 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_quick_commands_player_waypoints
