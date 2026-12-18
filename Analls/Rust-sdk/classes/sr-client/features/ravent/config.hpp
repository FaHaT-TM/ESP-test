#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\ravent\config.rs
namespace stalzoner_sdk::sr_client_features_ravent_config {

struct FeaturesRaventConfig {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint8_t pad_01[0x20]; // +0x38
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_02[0x38]; // +0x68
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
};

// Functions
constexpr uint32_t fn_2abec90 = 0x2abec90u; // size=1364 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 48 89 CE 4C 8B 62 20 4C 8B 02 48 8B 4A
constexpr uint32_t fn_2ac9720 = 0x2ac9720u; // size=1194 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 90 00 00 00 44 0F 29 84 24 80 00 00 00 0F 29 7C 24 70

} // namespace stalzoner_sdk::sr_client_features_ravent_config
