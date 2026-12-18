#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\episodes\popup\encaged.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup_encaged {

struct ScreensEventHubEpisodesPopupEncaged {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    double f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x180]; // +0x60
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_03[0x18]; // +0x1e8
    uint32_t f_200; // +0x200
    uint8_t pad_04[0x14]; // +0x204
    vec128 f_218; // +0x218
    uint8_t pad_05[0x58]; // +0x228
    uint64_t f_280; // +0x280
    uint8_t pad_06[0x8]; // +0x288
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint8_t pad_07[0x38]; // +0x2a0
    uint32_t f_2d8; // +0x2d8
    uint8_t pad_08[0x54]; // +0x2dc
    double f_330; // +0x330
    uint8_t pad_09[0x2a78]; // +0x338
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1d6a4f0 = 0x1d6a4f0u; // size=937 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 58 02 00 00 49 83 C0 FA 49 83 F8 0A 0F 87 ?? ?? ?? ?? 48 8D
constexpr uint32_t fn_1d72b00 = 0x1d72b00u; // size=1147 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 0C 00 00 48 83 BA 80 02 00 00 00 0F 85 32 04 00
constexpr uint32_t fn_1ee84f0 = 0x1ee84f0u; // size=1191 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 44 0F 29 8C 24 C0 00 00 00 66 44 0F 29

} // namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup_encaged
