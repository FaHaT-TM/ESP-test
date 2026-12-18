#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\settings\prefs.rs
namespace stalzoner_sdk::sr_client_settings_prefs {

struct SettingsPrefs {
    uint8_t pad_00[0x38]; // +0x0
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_01[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
};

// Functions
constexpr uint32_t fn_18d6990 = 0x18d6990u; // size=283 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 4D 89 C6 49 89 D7 48 89 CE 45 84 C9 74 23 48 8D
constexpr uint32_t fn_18d6ab0 = 0x18d6ab0u; // size=233 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 8B 79 58 48 85 FF 0F 84 ?? ?? ?? ?? 4D 89 C7

} // namespace stalzoner_sdk::sr_client_settings_prefs
