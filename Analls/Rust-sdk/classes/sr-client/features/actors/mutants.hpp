#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\mutants.rs
namespace stalzoner_sdk::sr_client_features_actors_mutants {

struct FeaturesActorsMutants {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x4]; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x28]; // +0x48
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    vec128 f_80; // +0x80
    uint8_t pad_03[0x88]; // +0x90
    vec128 f_118; // +0x118
    uint8_t pad_04[0x208]; // +0x128
    uint64_t f_330; // +0x330
    uint32_t f_338; // +0x338
    uint8_t pad_05[0x8]; // +0x33c
    vec128 f_344; // +0x344
};

// Functions
constexpr uint32_t fn_23cf800 = 0x23cf800u; // size=36289 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 42 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 40 42

} // namespace stalzoner_sdk::sr_client_features_actors_mutants
