#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\trace.rs
namespace stalzoner_sdk::sr_client_features_actors_trace {

struct FeaturesActorsTrace {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_1c65e90 = 0x1c65e90u; // size=1730 AOB: 41 57 41 56 56 57 53 48 81 EC 50 01 00 00 44 0F 29 BC 24 40 01 00 00 44 0F 29 B4 24 30 01 00 00

} // namespace stalzoner_sdk::sr_client_features_actors_trace
