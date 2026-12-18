#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\phonograph\player.rs
namespace stalzoner_sdk::sr_client_features_phonograph_player {

struct FeaturesPhonographPlayer {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x8]; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint32_t f_50; // +0x50
    uint8_t pad_03[0x4]; // +0x54
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x30]; // +0x60
    uint64_t f_90; // +0x90
    uint8_t pad_05[0x30]; // +0x98
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
};

// Functions
constexpr uint32_t fn_18db380 = 0x18db380u; // size=1187 AOB: 41 56 56 57 55 53 48 83 EC 40 0F 29 74 24 30 66 0F 28 F1 48 89 CE 80 79 5F 01 75 13 66 0F 2E 76
constexpr uint32_t fn_1af5150 = 0x1af5150u; // size=2165 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 0F 29 B4 24 10 01 00 00 48 89 D3 48 BF

} // namespace stalzoner_sdk::sr_client_features_phonograph_player
