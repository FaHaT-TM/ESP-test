#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\episodes\triumph\layout.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_triumph_layout {

struct ScreensEventHubEpisodesTriumphLayout {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x2d98]; // +0x18
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1e12840 = 0x1e12840u; // size=2112 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0D 00 00 49 89 CD 48 8B 42 10 48 B9 FF FF FF FF

} // namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_triumph_layout
