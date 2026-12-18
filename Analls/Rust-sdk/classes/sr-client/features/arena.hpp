#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\arena.rs
namespace stalzoner_sdk::sr_client_features_arena {

struct FeaturesArena {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint8_t pad_02[0x10]; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_03[0x118]; // +0x68
    uint64_t f_180; // +0x180
    uint8_t pad_04[0x10]; // +0x188
    uint64_t f_198; // +0x198
    uint8_t pad_05[0x10]; // +0x1a0
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_06[0x8]; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_07[0x13]; // +0x1c8
    uint8_t f_1db; // +0x1db
    uint8_t f_1dc; // +0x1dc
    uint8_t f_1dd; // +0x1dd
    uint8_t pad_08[0x49a]; // +0x1de
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_09[0x2f60]; // +0x688
    uint64_t f_35e8; // +0x35e8
};

// Functions
constexpr uint32_t fn_34b48e0 = 0x34b48e0u; // size=1692 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 48 89 CF 48 8B B1 B0 48 01 00 B1 01 31

} // namespace stalzoner_sdk::sr_client_features_arena
