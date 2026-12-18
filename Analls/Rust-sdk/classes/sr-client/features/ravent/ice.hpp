#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\ravent\ice.rs
namespace stalzoner_sdk::sr_client_features_ravent_ice {

struct FeaturesRaventIce {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    float f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
};

// Functions
constexpr uint32_t fn_2bbfb50 = 0x2bbfb50u; // size=1102 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 44 0F 29 8C 24 80 00 00 00 44 0F 29 44
constexpr uint32_t fn_2bbffa0 = 0x2bbffa0u; // size=777 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 45 85 C0 0F 88 ?? ?? ?? ?? 44 89 C7 48 89 D3 45
constexpr uint32_t fn_2bc02b0 = 0x2bc02b0u; // size=959 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 44 0F 29 AC 24 E0 00 00 00 44 0F 29 A4

} // namespace stalzoner_sdk::sr_client_features_ravent_ice
