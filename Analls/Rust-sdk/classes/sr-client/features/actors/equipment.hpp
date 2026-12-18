#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\equipment.rs
namespace stalzoner_sdk::sr_client_features_actors_equipment {

struct FeaturesActorsEquipment {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    float f_18; // +0x18
    uint8_t pad_02[0x4]; // +0x1c
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_2a85350 = 0x2a85350u; // size=13513 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 03 00 00 0F 29 BC 24 10 03 00 00 0F 29 B4 24 00
constexpr uint32_t fn_2a89290 = 0x2a89290u; // size=10079 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 03 00 00 0F 29 BC 24 40 03 00 00 0F 29 B4 24 30

} // namespace stalzoner_sdk::sr_client_features_actors_equipment
