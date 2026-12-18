#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\interaction_hud\narrative.rs
namespace stalzoner_sdk::sr_client_screens_interaction_hud_narrative {

struct ScreensInteractionHudNarrative {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x1e]; // +0x10
    uint32_t f_2e; // +0x2e
    uint8_t pad_02[0x87e]; // +0x32
    uint64_t f_8b0; // +0x8b0
    uint64_t f_8b8; // +0x8b8
};

// Functions
constexpr uint32_t fn_2ea0d70 = 0x2ea0d70u; // size=1203 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 98 00 00 00 0F 29 B4 24 80 00 00 00 4C 89 CB 4C 89 C6 48 89

} // namespace stalzoner_sdk::sr_client_screens_interaction_hud_narrative
