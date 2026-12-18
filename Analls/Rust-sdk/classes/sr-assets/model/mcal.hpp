#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\model\mcal.rs
namespace stalzoner_sdk::sr_assets_model_mcal {

struct ModelMcal {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x48]; // +0x28
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x10]; // +0x78
    uint64_t f_88; // +0x88
};

// Functions
constexpr uint32_t fn_767b30 = 0x767b30u; // size=618 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 89 D7 48 89 4C 24 40 48 8D 15 FE CB
constexpr uint32_t fn_769ad0 = 0x769ad0u; // size=659 AOB: 41 57 41 56 56 57 53 48 81 EC C0 00 00 00 0F 29 B4 24 B0 00 00 00 48 89 D7 48 89 CE 48 8B 5A 08
constexpr uint32_t fn_76a5c0 = 0x76a5c0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 37 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_assets_model_mcal
