#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\radio\waves.rs
namespace stalzoner_sdk::sr_client_features_radio_waves {

struct FeaturesRadioWaves {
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
    vec128 f_40; // +0x40
};

// Functions
constexpr uint32_t fn_e177a0 = 0xe177a0u; // size=8892 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 44 0F 29 94 24 C0 02 00 00 44 0F 29 8C
constexpr uint32_t fn_e19a60 = 0xe19a60u; // size=5480 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 02 00 00 66 44 0F 7F 9C 24 B0 02 00 00 66 44 0F
constexpr uint32_t fn_e3fac0 = 0xe3fac0u; // size=376 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 44 0F 7F 44 24 50 66 0F 7F 7C 24 40 66 0F 7F
constexpr uint32_t fn_f2fe40 = 0xf2fe40u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 38 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_radio_waves
