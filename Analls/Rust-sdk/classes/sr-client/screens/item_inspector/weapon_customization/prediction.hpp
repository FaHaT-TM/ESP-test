#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_inspector\weapon_customization\prediction.rs
namespace stalzoner_sdk::sr_client_screens_item_inspector_weapon_customization_prediction {

struct ScreensItemInspectorWeaponCustomizationPrediction {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint8_t pad_01[0x38]; // +0x30
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
};

// Functions
constexpr uint32_t fn_17f26a0 = 0x17f26a0u; // size=615 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC A0 00 00 00 0F 29 B4 24 90 00 00 00 4C 89 CF 44 89 C3 48

} // namespace stalzoner_sdk::sr_client_screens_item_inspector_weapon_customization_prediction
