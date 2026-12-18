#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\repairitem\mod.rs
namespace stalzoner_sdk::sr_client_features_repairitem_mod {

struct FeaturesRepairitemMod {
    uint8_t pad_00[0x4]; // +0x0
    uint8_t f_4; // +0x4
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x20]; // +0x50
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_04[0x48]; // +0x90
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t pad_05[0x634]; // +0xe8
    uint32_t f_71c; // +0x71c
};

// Functions
constexpr uint32_t fn_143df80 = 0x143df80u; // size=1418 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 66 44 0F 7F 84 24 00 01 00 00 66 0F 7F
constexpr uint32_t fn_148eda0 = 0x148eda0u; // size=12478 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 06 00 00 66 44 0F 7F BC 24 F0 05 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_repairitem_mod
