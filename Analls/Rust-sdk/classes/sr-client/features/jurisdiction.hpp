#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\jurisdiction.rs
namespace stalzoner_sdk::sr_client_features_jurisdiction {

struct FeaturesJurisdiction {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x2]; // +0xe
    uint32_t f_10; // +0x10
    uint8_t pad_02[0x6c]; // +0x14
    vec128 f_80; // +0x80
    uint8_t pad_03[0x88]; // +0x90
    vec128 f_118; // +0x118
};

// Functions
constexpr uint32_t fn_25c0600 = 0x25c0600u; // size=2063 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 48 89 CE B9 00 02 00 00 BA 80 00 00 00

} // namespace stalzoner_sdk::sr_client_features_jurisdiction
