#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\episodes\popup\reichstag.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup_reichstag {

struct ScreensEventHubEpisodesPopupReichstag {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    vec128 f_8; // +0x8
    uint8_t pad_02[0x8]; // +0x18
    vec128 f_20; // +0x20
    uint8_t pad_03[0x1b0]; // +0x30
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_04[0x118]; // +0x1e8
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
};

// Functions
constexpr uint32_t fn_1e0b5f0 = 0x1e0b5f0u; // size=1221 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 48 89 CF 48 8B 99 E0 01 00 00 48 8B 43

} // namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup_reichstag
