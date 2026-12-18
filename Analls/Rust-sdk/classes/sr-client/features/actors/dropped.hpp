#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\dropped.rs
namespace stalzoner_sdk::sr_client_features_actors_dropped {

struct FeaturesActorsDropped {
    uint8_t pad_00[0x5]; // +0x0
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x3]; // +0xd
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    vec128 f_58; // +0x58
    uint8_t pad_02[0x10]; // +0x68
    vec128 f_78; // +0x78
};

// Functions
constexpr uint32_t fn_2504750 = 0x2504750u; // size=7590 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 24 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 F0 23

} // namespace stalzoner_sdk::sr_client_features_actors_dropped
