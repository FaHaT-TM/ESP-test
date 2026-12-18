#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\episodes\bureau_widgets.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_bureau_widgets {

struct ScreensEventHubEpisodesBureauWidgets {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint32_t f_20; // +0x20
    uint8_t pad_01[0x9c]; // +0x24
    vec128 f_c0; // +0xc0
    uint8_t pad_02[0x124]; // +0xd0
    uint32_t f_1f4; // +0x1f4
};

// Functions
constexpr uint32_t fn_27aa800 = 0x27aa800u; // size=7473 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 23 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 A0 23 00

} // namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_bureau_widgets
