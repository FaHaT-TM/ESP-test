#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\params.rs
namespace stalzoner_sdk::sr_client_screens_inventory_params {

struct ScreensInventoryParams {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    vec128 f_8; // +0x8
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    float f_30; // +0x30
    uint32_t f_34; // +0x34
    uint8_t pad_01[0x10]; // +0x38
    uint8_t f_48; // +0x48
    uint8_t pad_02[0xa57]; // +0x49
    uint64_t f_aa0; // +0xaa0
    uint64_t f_aa8; // +0xaa8
    uint8_t pad_03[0x8]; // +0xab0
    uint64_t f_ab8; // +0xab8
    uint64_t f_ac0; // +0xac0
    uint8_t pad_04[0xb0]; // +0xac8
    uint64_t f_b78; // +0xb78
    uint64_t f_b80; // +0xb80
    uint8_t pad_05[0x20]; // +0xb88
    uint64_t f_ba8; // +0xba8
    uint64_t f_bb0; // +0xbb0
    uint8_t pad_06[0xc8]; // +0xbb8
    uint32_t f_c80; // +0xc80
    uint8_t pad_07[0x24]; // +0xc84
    uint32_t f_ca8; // +0xca8
};

// Functions
constexpr uint32_t fn_c1d070 = 0xc1d070u; // size=1358 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 0F 29 B4 24 B0 00 00 00 44 89 4C 24 3C
constexpr uint32_t fn_c20510 = 0xc20510u; // size=4105 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 44 0F 29 AC 24 20 02 00 00 44 0F 29 A4
constexpr uint32_t fn_cd5fd0 = 0xcd5fd0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 38 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_inventory_params
