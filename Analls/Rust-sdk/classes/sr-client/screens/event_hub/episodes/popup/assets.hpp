#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\episodes\popup\assets.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup_assets {

struct ScreensEventHubEpisodesPopupAssets {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x48]; // +0x30
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_03[0x8]; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_04[0x8]; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_05[0xc8]; // +0xb8
    uint64_t f_180; // +0x180
    uint8_t pad_06[0x58]; // +0x188
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_07[0x30]; // +0x1e8
    uint64_t f_218; // +0x218
    uint64_t f_220; // +0x220
    uint8_t pad_08[0x90]; // +0x228
    uint64_t f_2b8; // +0x2b8
    uint8_t pad_09[0x40]; // +0x2c0
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_10[0x48]; // +0x310
    uint64_t f_358; // +0x358
};

// Functions
constexpr uint32_t fn_1d61330 = 0x1d61330u; // size=1765 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 66 44 0F 7F 84 24 C0 00 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup_assets
