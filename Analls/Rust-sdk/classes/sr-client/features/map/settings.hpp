#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\map\settings.rs
namespace stalzoner_sdk::sr_client_features_map_settings {

struct FeaturesMapSettings {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_02[0x3]; // +0xb
    uint8_t f_e; // +0xe
    uint8_t pad_03[0x1]; // +0xf
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint8_t pad_04[0x18]; // +0x40
    vec128 f_58; // +0x58
    uint8_t pad_05[0x8]; // +0x68
    vec128 f_70; // +0x70
    uint8_t pad_06[0x10]; // +0x80
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
};

// Functions
constexpr uint32_t fn_e543c0 = 0xe543c0u; // size=16035 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 03 00 00 44 0F 29 9C 24 50 03 00 00 44 0F 29 94
constexpr uint32_t fn_e63490 = 0xe63490u; // size=8439 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 44 0F 29 BC 24 80 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_features_map_settings
