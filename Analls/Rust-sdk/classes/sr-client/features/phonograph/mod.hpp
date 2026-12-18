#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\phonograph\mod.rs
namespace stalzoner_sdk::sr_client_features_phonograph_mod {

struct FeaturesPhonographMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint32_t f_80; // +0x80
    uint8_t pad_01[0x1c]; // +0x84
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_02[0x1cf8]; // +0xb0
    uint64_t f_1da8; // +0x1da8
    uint8_t pad_03[0xa38]; // +0x1db0
    uint64_t f_27e8; // +0x27e8
    uint64_t f_27f0; // +0x27f0
};

// Functions
constexpr uint32_t fn_1af59d0 = 0x1af59d0u; // size=763 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC B0 00 00 00 48 89 D6 83 B9 00 FB 00 00 02 0F 84 68 02 00
constexpr uint32_t fn_1bc7ca0 = 0x1bc7ca0u; // size=455 AOB: 48 81 EC 28 01 00 00 48 89 8C 24 A0 00 00 00 0F 10 42 50 0F 11 84 24 F8 00 00 00 0F 10 02 0F 10
constexpr uint32_t fn_1bc7e70 = 0x1bc7e70u; // size=822 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC D8 00 00 00 49 89 D6 48 89 CE 4C 8B 22 48 8B 5A 08 4C 8B 7A
constexpr uint32_t fn_1bc8f70 = 0x1bc8f70u; // size=1313 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 0F 29 B4 24 10 01 00 00 48 89 CB 4C 8B

} // namespace stalzoner_sdk::sr_client_features_phonograph_mod
