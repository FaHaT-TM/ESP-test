#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\reports.rs
namespace stalzoner_sdk::sr_client_features_combat_reports {

struct FeaturesCombatReports {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0xc]; // +0x10
    float f_1c; // +0x1c
    float f_20; // +0x20
};

// Functions
constexpr uint32_t fn_2cccb00 = 0x2cccb00u; // size=871 AOB: 41 57 41 56 56 57 53 48 81 EC F0 00 00 00 48 89 D6 48 89 CF 0F B6 42 24 85 C0 0F 84 ?? ?? ?? ??
constexpr uint32_t fn_2cccfb0 = 0x2cccfb0u; // size=219 AOB: 56 48 81 EC 80 00 00 00 48 89 CE 48 8B 05 ?? ?? ?? ?? 48 83 F8 03 0F 82 ?? ?? ?? ?? 48 C7 44 24

} // namespace stalzoner_sdk::sr_client_features_combat_reports
