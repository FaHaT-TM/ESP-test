#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\settings_view\language.rs
namespace stalzoner_sdk::sr_client_screens_settings_view_language {

struct ScreensSettingsViewLanguage {
    uint8_t pad_00[0xc]; // +0x0
    vec128 f_c; // +0xc
    uint8_t pad_01[0x9c]; // +0x1c
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
};

// Functions
constexpr uint32_t fn_2727aa0 = 0x2727aa0u; // size=6364 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 26 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 10 26 00
constexpr uint32_t fn_27295e0 = 0x27295e0u; // size=1823 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0D 00 00 48 89 CE 48 8B 2A 48 8B 45 10 48 B9 FF

} // namespace stalzoner_sdk::sr_client_screens_settings_view_language
