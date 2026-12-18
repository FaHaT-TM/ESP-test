#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\social\profile\card_content.rs
namespace stalzoner_sdk::sr_client_features_social_profile_card_content {

struct FeaturesSocialProfileCardContent {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x20]; // +0x18
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x48]; // +0x48
    uint32_t f_90; // +0x90
    uint8_t pad_03[0x4f4]; // +0x94
    uint64_t f_588; // +0x588
    uint64_t f_590; // +0x590
    uint8_t pad_04[0x20]; // +0x598
    uint64_t f_5b8; // +0x5b8
    uint64_t f_5c0; // +0x5c0
};

// Functions
constexpr uint32_t fn_dd08f0 = 0xdd08f0u; // size=22695 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 66 44 0F 7F 8C 24 B0 01 00 00 44 0F 29
constexpr uint32_t fn_dfa300 = 0xdfa300u; // size=490 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 4C 89 C3 48 89 D0 4C 8B 01 49 8B 50 40 48 39 D0

} // namespace stalzoner_sdk::sr_client_features_social_profile_card_content
