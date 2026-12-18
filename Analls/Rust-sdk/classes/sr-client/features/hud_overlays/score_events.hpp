#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\hud_overlays\score_events.rs
namespace stalzoner_sdk::sr_client_features_hud_overlays_score_events {

struct FeaturesHudOverlaysScoreEvents {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x498a318u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_18df340 = 0x18df340u; // size=349 AOB: 56 48 83 EC 20 31 C0 48 83 79 20 FF 0F 84 ?? ?? ?? ?? 49 89 D0 4C 2B 81 80 00 00 00 49 81 F8 6D
constexpr uint32_t fn_32c26e0 = 0x32c26e0u; // size=5805 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 BC 24 D0 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_features_hud_overlays_score_events
