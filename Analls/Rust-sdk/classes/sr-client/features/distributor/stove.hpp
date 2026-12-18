#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\distributor\stove.rs
namespace stalzoner_sdk::sr_client_features_distributor_stove {

struct FeaturesDistributorStove {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x3
    uint32_t f_5; // +0x5
    uint8_t pad_02[0x7]; // +0x9
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint32_t f_38; // +0x38
    uint8_t pad_03[0x4]; // +0x3c
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_04[0x18]; // +0x50
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
};

// Functions
constexpr uint32_t fn_1578bc0 = 0x1578bc0u; // size=648 AOB: 41 56 56 57 53 48 81 EC 98 00 00 00 48 89 D6 48 89 CB 48 8B 05 ?? ?? ?? ?? 89 C1 83 E1 08 C1 E9
constexpr uint32_t fn_208c180 = 0x208c180u; // size=8357 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 03 00 00 66 44 0F 7F BC 24 40 03 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_distributor_stove
