#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pause_menu\session_modes\config.rs
namespace stalzoner_sdk::sr_client_screens_pause_menu_session_modes_config {

struct ScreensPauseMenuSessionModesConfig {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
};

// Functions
constexpr uint32_t fn_2cf3b40 = 0x2cf3b40u; // size=5040 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 03 00 00 66 44 0F 7F 9C 24 40 03 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_screens_pause_menu_session_modes_config
