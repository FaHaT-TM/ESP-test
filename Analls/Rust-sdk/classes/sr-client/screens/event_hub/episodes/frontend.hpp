#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\episodes\frontend.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_frontend {

struct ScreensEventHubEpisodesFrontend {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint32_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_2d1f4c0 = 0x2d1f4c0u; // size=486 AOB: 56 57 55 53 48 81 EC C8 00 00 00 4C 89 C7 48 89 CE 48 8B 02 48 8B 00 48 8B 18 48 83 C3 10 41 8B

} // namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_frontend
