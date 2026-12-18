#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\vfx.rs
namespace stalzoner_sdk::sr_client_features_actors_vfx {

struct FeaturesActorsVfx {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x540]; // +0x30
    uint64_t f_570; // +0x570
    uint64_t f_578; // +0x578
    uint8_t pad_02[0x48]; // +0x580
    uint64_t f_5c8; // +0x5c8
    uint64_t f_5d0; // +0x5d0
    uint8_t pad_03[0x1d8]; // +0x5d8
    uint32_t f_7b0; // +0x7b0
};

// Functions
constexpr uint32_t fn_23fd670 = 0x23fd670u; // size=1318 AOB: 41 57 41 56 56 57 55 53 48 81 EC 38 01 00 00 44 0F 29 8C 24 20 01 00 00 44 0F 29 84 24 10 01 00

} // namespace stalzoner_sdk::sr_client_features_actors_vfx
