#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\replicated.rs
namespace stalzoner_sdk::sr_client_features_replicated {

struct FeaturesReplicated {
    uint8_t pad_00[0x4]; // +0x0
    uint64_t f_4; // +0x4
    float f_c; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_01[0x18]; // +0x48
    uint64_t f_60; // +0x60
    uint8_t pad_02[0x10]; // +0x68
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_03[0x30]; // +0x98
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint32_t f_d8; // +0xd8
    uint32_t f_dc; // +0xdc
    uint32_t f_e0; // +0xe0
    uint32_t f_e4; // +0xe4
    uint8_t f_e8; // +0xe8
    uint8_t f_e9; // +0xe9
};

// Functions
constexpr uint32_t fn_309dbe0 = 0x309dbe0u; // size=5129 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 0F 29 BC 24 F0 00 00 00 0F 29 B4 24 E0
constexpr uint32_t fn_309eff0 = 0x309eff0u; // size=2949 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 0F 29 B4 24 E0 00 00 00 41 89 D6 48 89
constexpr uint32_t fn_309fb80 = 0x309fb80u; // size=5652 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 44 0F 29 84 24 E0 01 00 00 0F 29 BC 24
constexpr uint32_t fn_30a2b10 = 0x30a2b10u; // size=2744 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 B4 24 D0 00 00 00 89 D5 48 89 CE

} // namespace stalzoner_sdk::sr_client_features_replicated
