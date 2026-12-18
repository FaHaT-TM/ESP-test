#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\settings_view.rs
namespace stalzoner_sdk::sr_client_screens_settings_view {

struct ScreensSettingsView {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x60]; // +0x28
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
};

// Functions
constexpr uint32_t fn_8cda90 = 0x8cda90u; // size=387 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 20 48 8B 42 08 4C 8B 42 18 66 2E 0F 1F 84 00 00 00 00 00

} // namespace stalzoner_sdk::sr_client_screens_settings_view
