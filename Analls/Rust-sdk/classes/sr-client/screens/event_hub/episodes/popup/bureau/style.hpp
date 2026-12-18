#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\episodes\popup\bureau\style.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup_bureau_style {

struct ScreensEventHubEpisodesPopupBureauStyle {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_02[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_03[0x8]; // +0x28
    uint32_t f_30; // +0x30
    uint8_t pad_04[0x3b]; // +0x34
    uint8_t f_6f; // +0x6f
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_05[0x40]; // +0x80
    vec128 f_c0; // +0xc0
    uint8_t pad_06[0x20]; // +0xd0
    uint64_t f_f0; // +0xf0
    uint8_t pad_07[0x50]; // +0xf8
    uint32_t f_148; // +0x148
    uint32_t f_14c; // +0x14c
    uint64_t f_150; // +0x150
    uint8_t pad_08[0x88]; // +0x158
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_09[0x50]; // +0x1e8
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint64_t f_248; // +0x248
};

// Functions
constexpr uint32_t fn_1d7e510 = 0x1d7e510u; // size=5787 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 0B 00 00 66 44 0F 7F 94 24 60 0B 00 00 66 44 0F
constexpr uint32_t fn_1d80320 = 0x1d80320u; // size=1068 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC C0 04 00 00 0F 29 BC 24 B0 04 00 00 0F 29 B4 24 A0 04 00

} // namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup_bureau_style
