#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\worldevents\mod.rs
namespace stalzoner_sdk::sr_client_features_worldevents_mod {

struct FeaturesWorldeventsMod {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_01[0x8]; // +0x40
    vec128 f_48; // +0x48
    vec128 f_58; // +0x58
    uint8_t pad_02[0x260]; // +0x68
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_03[0x3b8]; // +0x2d8
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_04[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
};

// Functions
constexpr uint32_t fn_16d3c60 = 0x16d3c60u; // size=2153 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 48 89 8C 24 B8 00 00 00 48 C7 44 24 50
constexpr uint32_t fn_16d44d0 = 0x16d44d0u; // size=2528 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 44 0F 29 8C 24 90 00 00 00 44 0F 29 84
constexpr uint32_t fn_18a0b70 = 0x18a0b70u; // size=1254 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 38 01 00 00 48 89 CE 48 8B 42 30 48 89 44 24 50 0F 10 02 0F
constexpr uint32_t fn_18a1060 = 0x18a1060u; // size=345 AOB: 56 48 81 EC 30 03 00 00 48 89 CE 48 8D 8C 24 B0 00 00 00 41 B8 80 02 00 00 E8 ?? ?? ?? ?? 48 8B

} // namespace stalzoner_sdk::sr_client_features_worldevents_mod
