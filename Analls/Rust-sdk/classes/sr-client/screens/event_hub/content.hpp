#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\content.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_content {

struct ScreensEventHubContent {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0xd]; // +0x3
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x150]; // +0x18
    uint64_t f_168; // +0x168
    uint8_t pad_03[0x80]; // +0x170
    uint64_t f_1f0; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint8_t pad_04[0x2bb0]; // +0x200
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1d121e0 = 0x1d121e0u; // size=1856 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 D7 48 8B B2 68

} // namespace stalzoner_sdk::sr_client_screens_event_hub_content
