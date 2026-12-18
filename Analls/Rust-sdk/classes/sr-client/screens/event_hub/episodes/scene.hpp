#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\episodes\scene.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_scene {

struct ScreensEventHubEpisodesScene {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    float f_18; // +0x18
    float f_1c; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_01[0x4]; // +0x48
    uint32_t f_4c; // +0x4c
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_02[0x10]; // +0x90
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_03[0xb0]; // +0xb8
    uint64_t f_168; // +0x168
    uint8_t pad_04[0x120]; // +0x170
    uint64_t f_290; // +0x290
    vec128 f_298; // +0x298
};

// Functions
constexpr uint32_t fn_1d54b00 = 0x1d54b00u; // size=9659 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 08 00 00 0F 29 BC 24 80 08 00 00 0F 29 B4 24 70
constexpr uint32_t fn_1dfa730 = 0x1dfa730u; // size=417 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 48 83 79 50 FE 0F 84 ?? ?? ?? ?? 48 89

} // namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_scene
