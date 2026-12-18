#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\social\mod.rs
namespace stalzoner_sdk::sr_client_features_social_mod {

struct FeaturesSocialMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_01[0x3628]; // +0x48
    uint64_t f_3670; // +0x3670
    uint64_t f_3678; // +0x3678
    uint64_t f_3680; // +0x3680
};

// Functions
constexpr uint32_t fn_157adc0 = 0x157adc0u; // size=1196 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 0F 29 BC 24 C0 00 00 00 0F 29 B4 24 B0
constexpr uint32_t fn_157b560 = 0x157b560u; // size=700 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 0F 10 02 0F 10 4A 10 0F 10 52 20 0F 11

} // namespace stalzoner_sdk::sr_client_features_social_mod
