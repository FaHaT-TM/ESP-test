#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\hud\round_info.rs
namespace stalzoner_sdk::sr_client_screens_ravent_hud_round_info {

struct ScreensRaventHudRoundInfo {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x2d90]; // +0x20
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2568460 = 0x2568460u; // size=3635 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 0D 00 00 0F 29 BC 24 50 0D 00 00 0F 29 B4 24 40

} // namespace stalzoner_sdk::sr_client_screens_ravent_hud_round_info
