#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clans\score_hud.rs
namespace stalzoner_sdk::sr_client_screens_clans_score_hud {

struct ScreensClansScoreHud {
    uint8_t pad_00[0x7]; // +0x0
    uint8_t f_7; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_01[0x170]; // +0x58
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
};

// Functions
constexpr uint32_t fn_25dd3a0 = 0x25dd3a0u; // size=3670 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 44 0F 29 BC 24 A0 01 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_clans_score_hud
