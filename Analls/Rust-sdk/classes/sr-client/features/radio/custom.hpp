#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\radio\custom.rs
namespace stalzoner_sdk::sr_client_features_radio_custom {

struct FeaturesRadioCustom {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x30]; // +0x48
    uint64_t f_78; // +0x78
    uint8_t pad_03[0x4]; // +0x80
    uint32_t f_84; // +0x84
    uint32_t f_88; // +0x88
};

// Functions
constexpr uint32_t fn_30f3310 = 0x30f3310u; // size=7627 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 09 00 00 44 0F 29 9C 24 E0 09 00 00 44 0F 29 94
constexpr uint32_t fn_30f50e0 = 0x30f50e0u; // size=183 AOB: 41 56 56 57 53 48 83 EC 28 B3 02 83 39 01 75 79 4C 89 C6 48 89 CF 4C 8B 71 08 48 83 C1 28 E8 FD
constexpr uint32_t fn_30f51a0 = 0x30f51a0u; // size=1722 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 83 39 01 0F 85 ?? ?? ?? ?? 48 8B 41 08
constexpr uint32_t fn_30f5860 = 0x30f5860u; // size=2460 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 48 89 CE 4D 85 C9 0F 84 ?? ?? ?? ?? 80
constexpr uint32_t fn_3165ab0 = 0x3165ab0u; // size=1673 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 0F 29 B4 24 B0 00 00 00 4C 89 8C 24 88
constexpr uint32_t fn_3229460 = 0x3229460u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 43 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_radio_custom
