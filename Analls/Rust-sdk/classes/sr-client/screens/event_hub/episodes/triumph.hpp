#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\episodes\triumph.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_triumph {

struct ScreensEventHubEpisodesTriumph {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x130]; // +0x38
    uint64_t f_168; // +0x168
    uint8_t pad_03[0x8]; // +0x170
    uint64_t f_178; // +0x178
    uint8_t pad_04[0x1f8]; // +0x180
    uint32_t f_378; // +0x378
};

// Functions
constexpr uint32_t fn_1d570c0 = 0x1d570c0u; // size=8907 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F BC 24 B0 13

} // namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_triumph
