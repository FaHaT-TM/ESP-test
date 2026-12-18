#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\settings_view\mic_check.rs
namespace stalzoner_sdk::sr_client_screens_settings_view_mic_check {

struct ScreensSettingsViewMicCheck {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint8_t pad_02[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_03[0x78]; // +0x30
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint8_t pad_04[0x24]; // +0xd8
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    uint8_t pad_05[0x90]; // +0x110
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_06[0x24]; // +0x1a8
    vec128 f_1cc; // +0x1cc
    vec128 f_1dc; // +0x1dc
    uint32_t f_1ec; // +0x1ec
    uint8_t pad_07[0x2198]; // +0x1f0
    uint64_t f_2388; // +0x2388
    uint64_t f_2390; // +0x2390
    uint8_t pad_08[0xa18]; // +0x2398
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_343ba60 = 0x343ba60u; // size=586 AOB: 41 56 56 57 53 48 81 EC A8 00 00 00 44 0F 29 84 24 90 00 00 00 0F 29 BC 24 80 00 00 00 0F 29 74
constexpr uint32_t fn_343bcb0 = 0x343bcb0u; // size=5380 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 1F 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 20 1F 00
constexpr uint32_t fn_35eae20 = 0x35eae20u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 49 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_settings_view_mic_check
