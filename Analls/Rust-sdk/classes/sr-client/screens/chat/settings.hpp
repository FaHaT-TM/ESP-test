#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\chat\settings.rs
namespace stalzoner_sdk::sr_client_screens_chat_settings {

struct ScreensChatSettings {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint8_t pad_03[0xb0]; // +0x70
    uint64_t f_120; // +0x120
};

// Functions
constexpr uint32_t fn_bab760 = 0xbab760u; // size=7484 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 BC 24 D0 03 00 00 66 0F 7F B4 24
constexpr uint32_t fn_435b4b0 = 0x435b4b0u; // size=2203 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 48 89 CB 48 C7 44 24 28 00 00 00 00 48 C7 44 24

} // namespace stalzoner_sdk::sr_client_screens_chat_settings
