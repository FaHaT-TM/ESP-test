#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\fingerprint\hwid.rs
namespace stalzoner_sdk::sr_client_features_fingerprint_hwid {

struct FeaturesFingerprintHwid {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_17e15f0 = 0x17e15f0u; // size=6040 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 48 89 8C 24 C0 01 00 00 48 C7 44 24 20

} // namespace stalzoner_sdk::sr_client_features_fingerprint_hwid
