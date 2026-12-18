#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\episode.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_episode {

struct ScreensEventHubEpisode {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint32_t f_50; // +0x50
    uint32_t f_54; // +0x54
    uint8_t pad_02[0xd8]; // +0x58
    uint32_t f_130; // +0x130
    uint32_t f_134; // +0x134
    uint8_t pad_03[0x30]; // +0x138
    uint64_t f_168; // +0x168
    uint8_t pad_04[0x8]; // +0x170
    uint64_t f_178; // +0x178
    uint8_t pad_05[0x2c30]; // +0x180
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1d12d80 = 0x1d12d80u; // size=2429 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0D 00 00 66 0F 7F B4 24 30 0D 00 00 4C 89 CE 4D
constexpr uint32_t fn_1d143e0 = 0x1d143e0u; // size=5731 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F BC 24 50 14

} // namespace stalzoner_sdk::sr_client_screens_event_hub_episode
