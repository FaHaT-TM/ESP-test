#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\alliance\config.rs
namespace stalzoner_sdk::sr_client_features_alliance_config {

struct FeaturesAllianceConfig {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_20bfab0 = 0x20bfab0u; // size=10220 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 03 00 00 44 0F 29 AC 24 F0 02 00 00 44 0F 29 A4

} // namespace stalzoner_sdk::sr_client_features_alliance_config
