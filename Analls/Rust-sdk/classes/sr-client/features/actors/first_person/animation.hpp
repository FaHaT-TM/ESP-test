#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\animation.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_animation {

struct FeaturesActorsFirstPersonAnimation {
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
    uint32_t f_40; // +0x40
    uint8_t pad_02[0xc]; // +0x44
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_03[0x16]; // +0x68
    uint8_t f_7e; // +0x7e
    uint8_t pad_04[0x1]; // +0x7f
    uint64_t f_80; // +0x80
    uint8_t pad_05[0x40]; // +0x88
    uint64_t f_c8; // +0xc8
    uint8_t pad_06[0x8]; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_07[0x20]; // +0xe0
    uint64_t f_100; // +0x100
    uint8_t pad_08[0xb8]; // +0x108
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_09[0x1f8]; // +0x1c8
    uint64_t f_3c0; // +0x3c0
};

// Functions
constexpr uint32_t fn_e00460 = 0xe00460u; // size=560 AOB: 56 57 48 81 EC 88 01 00 00 4C 89 C6 48 85 C9 74 1D 48 89 F2 E8 ?? ?? ?? ?? 48 89 C7 48 8B 06 F0
constexpr uint32_t fn_e2c8a0 = 0xe2c8a0u; // size=9413 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 07 00 00 0F 29 B4 24 60 07 00 00 4D 89 CF 4C 89
constexpr uint32_t fn_e7d4b0 = 0xe7d4b0u; // size=13978 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 7E 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 C0

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_animation
