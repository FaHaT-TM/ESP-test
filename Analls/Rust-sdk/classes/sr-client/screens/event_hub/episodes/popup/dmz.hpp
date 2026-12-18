#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\episodes\popup\dmz.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup_dmz {

struct ScreensEventHubEpisodesPopupDmz {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0xd0]; // +0x20
    uint64_t f_f0; // +0xf0
    uint8_t pad_02[0xb8]; // +0xf8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_03[0x20]; // +0x1c0
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_04[0x118]; // +0x1e8
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
};

// Functions
constexpr uint32_t fn_1d60e80 = 0x1d60e80u; // size=1189 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 48 83 B9 A8 01 00 00 FF 0F 84 21 04 00

} // namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup_dmz
