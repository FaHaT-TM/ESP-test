#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\stowed.rs
namespace stalzoner_sdk::sr_client_features_actors_stowed {

struct FeaturesActorsStowed {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x38]; // +0x48
    uint64_t f_80; // +0x80
    uint32_t f_88; // +0x88
    uint8_t pad_03[0xc]; // +0x8c
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
};

// Functions
constexpr uint32_t fn_f27710 = 0xf27710u; // size=1652 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 44 0F 29 B4 24 C0 00 00 00 44 0F 29 AC

} // namespace stalzoner_sdk::sr_client_features_actors_stowed
