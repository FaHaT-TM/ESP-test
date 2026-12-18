#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\audio_player_hud.rs
namespace stalzoner_sdk::sr_client_screens_audio_player_hud {

struct ScreensAudioPlayerHud {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x188]; // +0x40
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_04[0x2bd8]; // +0x1d8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2f42c10 = 0x2f42c10u; // size=10816 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 03 00 00 66 44 0F 29 BC 24 60 03 00 00 66 44 0F
constexpr uint32_t fn_304b380 = 0x304b380u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 6D 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_audio_player_hud
