#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pause_menu\chrome.rs
namespace stalzoner_sdk::sr_client_screens_pause_menu_chrome {

struct ScreensPauseMenuChrome {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x2b]; // +0x18
    uint32_t f_43; // +0x43
    uint8_t pad_02[0x2401]; // +0x47
    uint64_t f_2448; // +0x2448
    uint8_t pad_03[0x240]; // +0x2450
    uint32_t f_2690; // +0x2690
    uint8_t pad_04[0x71c]; // +0x2694
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2c947e0 = 0x2c947e0u; // size=2780 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 0B 00 00 48 89 CE 41 81 78 10 01 00 03 6F 0F 85

} // namespace stalzoner_sdk::sr_client_screens_pause_menu_chrome
