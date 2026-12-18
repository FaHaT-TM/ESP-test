#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\episodes\popup\inputs.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup_inputs {

struct ScreensEventHubEpisodesPopupInputs {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x3e]; // +0x2
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_02[0x4]; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint8_t pad_03[0xd0]; // +0x78
    uint64_t f_148; // +0x148
    uint8_t pad_04[0x90]; // +0x150
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint32_t f_1f0; // +0x1f0
    uint32_t f_1f4; // +0x1f4
    vec128 f_1f8; // +0x1f8
    vec128 f_208; // +0x208
    vec128 f_218; // +0x218
};

// Functions
constexpr uint32_t fn_1d69d60 = 0x1d69d60u; // size=1932 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 05 00 00 44 0F 29 8C 24 30 05 00 00 44 0F 29 84

} // namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup_inputs
