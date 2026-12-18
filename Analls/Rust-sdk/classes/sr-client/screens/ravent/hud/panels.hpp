#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\hud\panels.rs
namespace stalzoner_sdk::sr_client_screens_ravent_hud_panels {

struct ScreensRaventHudPanels {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_02[0x48]; // +0x78
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_03[0x2cd0]; // +0xe0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_25adc20 = 0x25adc20u; // size=3145 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0D 00 00 4D 89 CE 4D 89 C7 49 89 D4 48 89 CE 8B
constexpr uint32_t fn_264aa60 = 0x264aa60u; // size=3829 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 D6 48 8B 42 10 48 BA FF FF FF FF
constexpr uint32_t fn_280c750 = 0x280c750u; // size=35571 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 3E 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F AC 24 40

} // namespace stalzoner_sdk::sr_client_screens_ravent_hud_panels
