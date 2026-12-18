#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\post_effects\sickness\scanner.rs
namespace stalzoner_sdk::sr_client_features_post_effects_sickness_scanner {

struct FeaturesPostEffectsSicknessScanner {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint8_t pad_02[0x4]; // +0x1c
    uint32_t f_20; // +0x20
    float f_24; // +0x24
    uint8_t pad_03[0x28]; // +0x28
    uint64_t f_50; // +0x50
    vec128 f_58; // +0x58
    uint64_t f_68; // +0x68
    uint8_t pad_04[0x8]; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_05[0x18]; // +0x88
    uint64_t f_a0; // +0xa0
    uint8_t pad_06[0x150]; // +0xa8
    uint64_t f_1f8; // +0x1f8
    uint64_t f_200; // +0x200
    uint8_t pad_07[0x108]; // +0x208
    uint64_t f_310; // +0x310
    uint8_t pad_08[0x50]; // +0x318
    vec128 f_368; // +0x368
    vec128 f_378; // +0x378
    uint8_t pad_09[0x38]; // +0x388
    vec128 f_3c0; // +0x3c0
    uint8_t pad_10[0x350]; // +0x3d0
    uint64_t f_720; // +0x720
    uint64_t f_728; // +0x728
    uint8_t pad_11[0x198]; // +0x730
    uint64_t f_8c8; // +0x8c8
    uint8_t pad_12[0x5b8]; // +0x8d0
    uint64_t f_e88; // +0xe88
    uint8_t pad_13[0x2358]; // +0xe90
    uint64_t f_31e8; // +0x31e8
};

// Functions
constexpr uint32_t fn_a2a4d0 = 0xa2a4d0u; // size=5840 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 03 00 00 66 44 0F 7F B4 24 40 03 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_post_effects_sickness_scanner
