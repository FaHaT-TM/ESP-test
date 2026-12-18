#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\entity_hud.rs
namespace stalzoner_sdk::sr_client_screens_entity_hud {

struct ScreensEntityHud {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x9]; // +0x7
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x58]; // +0x28
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_03[0x8]; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x30]; // +0xa8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_05[0x18]; // +0xf8
    vec128 f_110; // +0x110
    uint8_t pad_06[0x38]; // +0x120
    uint64_t f_158; // +0x158
};

// Functions
constexpr uint32_t fn_175eb40 = 0x175eb40u; // size=11652 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 05 00 00 44 0F 29 BC 24 60 05 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_entity_hud
