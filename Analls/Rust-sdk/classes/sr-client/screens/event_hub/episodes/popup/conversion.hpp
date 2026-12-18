#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\episodes\popup\conversion.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup_conversion {

struct ScreensEventHubEpisodesPopupConversion {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x8]; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x48]; // +0x30
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_03[0x60]; // +0x90
    uint64_t f_f0; // +0xf0
    uint8_t pad_04[0xe8]; // +0xf8
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint64_t f_1f0; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint8_t pad_05[0x100]; // +0x200
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_06[0x8]; // +0x310
    uint64_t f_318; // +0x318
};

// Functions
constexpr uint32_t fn_1d5ef10 = 0x1d5ef10u; // size=1455 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 66 44 0F 7F 84 24 70 01 00 00 66 0F 7F
constexpr uint32_t fn_1d5f6e0 = 0x1d5f6e0u; // size=2685 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 0F 29 74 24 70 48 8B BA E0 01 00 00 48

} // namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup_conversion
