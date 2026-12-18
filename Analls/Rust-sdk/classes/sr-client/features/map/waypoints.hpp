#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\map\waypoints.rs
namespace stalzoner_sdk::sr_client_features_map_waypoints {

struct FeaturesMapWaypoints {
    uint8_t pad_tail[0x8];
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4799c80u; // size=8 align=8 drop=0x5e5320 methods=2

// Functions
constexpr uint32_t fn_16dff50 = 0x16dff50u; // size=1496 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 83 39 FF 0F 84 ?? ?? ?? ?? 48 89 CE
constexpr uint32_t fn_1744d00 = 0x1744d00u; // size=602 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 89 D7 48 8B 51 08 48 89 4C 24 30 4C 8B 79 10
constexpr uint32_t fn_1744f60 = 0x1744f60u; // size=617 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 83 79 18 FF 0F 84 ?? ?? ?? ?? 48 89
constexpr uint32_t fn_1745230 = 0x1745230u; // size=5740 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 44 0F 29 8C 24 60 01 00 00 66 44 0F 7F
constexpr uint32_t fn_17e6a00 = 0x17e6a00u; // size=3901 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 70 04 00 00 0F 29 BC 24 60 04 00 00 0F 29 B4 24 50 04

} // namespace stalzoner_sdk::sr_client_features_map_waypoints
