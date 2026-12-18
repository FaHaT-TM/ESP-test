#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\frontline\warmup.rs
namespace stalzoner_sdk::sr_client_features_frontline_warmup {

struct FeaturesFrontlineWarmup {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    vec128 f_58; // +0x58
    uint64_t f_68; // +0x68
    uint8_t pad_02[0x8]; // +0x70
    vec128 f_78; // +0x78
    uint8_t pad_03[0x8]; // +0x88
    float f_90; // +0x90
    uint8_t pad_04[0x4]; // +0x94
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_05[0x28]; // +0xa8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_06[0x70]; // +0xe0
    uint64_t f_150; // +0x150
    uint8_t pad_07[0x158]; // +0x158
    uint64_t f_2b0; // +0x2b0
    uint8_t pad_08[0x38]; // +0x2b8
    uint64_t f_2f0; // +0x2f0
    uint8_t pad_09[0x8]; // +0x2f8
    uint64_t f_300; // +0x300
    uint8_t pad_10[0x28]; // +0x308
    double f_330; // +0x330
    double f_338; // +0x338
};

// Functions
constexpr uint32_t fn_2403fd0 = 0x2403fd0u; // size=13194 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 0B 00 00 66 44 0F 7F 9C 24 F0 0A 00 00 66 44 0F
constexpr uint32_t fn_2460d20 = 0x2460d20u; // size=2155 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 44 0F 29 BC 24 10 01 00 00 44 0F 29 B4
constexpr uint32_t fn_255d160 = 0x255d160u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 41 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255e6b0 = 0x255e6b0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 46 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_frontline_warmup
