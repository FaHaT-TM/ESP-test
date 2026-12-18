#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\status_hud\consumables.rs
namespace stalzoner_sdk::sr_client_screens_status_hud_consumables {

struct ScreensStatusHudConsumables {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x31]; // +0x18
    uint8_t f_49; // +0x49
    uint8_t pad_03[0x16]; // +0x4a
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x190]; // +0x68
    uint32_t f_1f8; // +0x1f8
    uint32_t f_1fc; // +0x1fc
};

// Functions
constexpr uint32_t fn_26956e0 = 0x26956e0u; // size=908 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 0F 29 7C 24 70 66 0F 7F 74 24 60 48 89
constexpr uint32_t fn_2695a70 = 0x2695a70u; // size=2413 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 03 00 00 44 0F 29 BC 24 E0 03 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_status_hud_consumables
