#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\new_year\equipment.rs
namespace stalzoner_sdk::sr_client_features_new_year_equipment {

struct FeaturesNewYearEquipment {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_03[0x7]; // +0x38
    uint8_t f_3f; // +0x3f
    uint8_t pad_04[0x40]; // +0x40
    uint64_t f_80; // +0x80
    uint8_t pad_05[0x70]; // +0x88
    float f_f8; // +0xf8
};

// Functions
constexpr uint32_t fn_16ae000 = 0x16ae000u; // size=3908 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 44 0F 29 BC 24 80 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_features_new_year_equipment
