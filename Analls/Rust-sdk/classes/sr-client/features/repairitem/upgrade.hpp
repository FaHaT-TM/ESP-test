#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\repairitem\upgrade.rs
namespace stalzoner_sdk::sr_client_features_repairitem_upgrade {

struct FeaturesRepairitemUpgrade {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x48]; // +0x28
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x10]; // +0x78
    uint64_t f_88; // +0x88
};

// Functions
constexpr uint32_t fn_20859d0 = 0x20859d0u; // size=2083 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 44 0F 29 9C 24 40 01 00 00 44 0F 29 94
constexpr uint32_t fn_2086a10 = 0x2086a10u; // size=768 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 66 0F 7F B4 24 A0 00 00 00 49 89 D5 48

} // namespace stalzoner_sdk::sr_client_features_repairitem_upgrade
