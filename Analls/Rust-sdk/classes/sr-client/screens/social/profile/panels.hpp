#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social\profile\panels.rs
namespace stalzoner_sdk::sr_client_screens_social_profile_panels {

struct ScreensSocialProfilePanels {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x2d98]; // +0x18
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_27a79c0 = 0x27a79c0u; // size=1864 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0F 00 00 48 89 CE 48 8B 2A 48 8B 45 10 48 B9 FF

} // namespace stalzoner_sdk::sr_client_screens_social_profile_panels
