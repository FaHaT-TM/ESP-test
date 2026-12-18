#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\interaction_hud.rs
namespace stalzoner_sdk::sr_client_screens_interaction_hud {

struct ScreensInteractionHud {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x4]; // +0x18
    uint32_t f_1c; // +0x1c
    uint8_t pad_02[0x4]; // +0x20
    uint32_t f_24; // +0x24
    uint8_t pad_03[0x2d68]; // +0x28
    uint64_t f_2d90; // +0x2d90
};

// Functions
constexpr uint32_t fn_28d7c30 = 0x28d7c30u; // size=1997 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 48 89 D7 48 89 CE 4C 89 84 24 60 01 00

} // namespace stalzoner_sdk::sr_client_screens_interaction_hud
