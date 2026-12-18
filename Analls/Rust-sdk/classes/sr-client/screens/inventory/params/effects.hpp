#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\params\effects.rs
namespace stalzoner_sdk::sr_client_screens_inventory_params_effects {

struct ScreensInventoryParamsEffects {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x4]; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x310]; // +0x20
    uint64_t f_330; // +0x330
    uint8_t pad_03[0x58]; // +0x338
    uint32_t f_390; // +0x390
};

// Functions
constexpr uint32_t fn_dee860 = 0xdee860u; // size=6263 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 4C 89 8C 24 A8 00 00 00 49 89 D5 48 89

} // namespace stalzoner_sdk::sr_client_screens_inventory_params_effects
