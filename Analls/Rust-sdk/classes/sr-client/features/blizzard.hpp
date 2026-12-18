#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\blizzard.rs
namespace stalzoner_sdk::sr_client_features_blizzard {

struct FeaturesBlizzard {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
};

// Functions
constexpr uint32_t fn_80df60 = 0x80df60u; // size=917 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 66 0F 7F B4 24 B0 00 00 00 48 89 D6 48

} // namespace stalzoner_sdk::sr_client_features_blizzard
