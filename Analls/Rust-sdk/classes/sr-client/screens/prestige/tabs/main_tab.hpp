#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\prestige\tabs\main_tab.rs
namespace stalzoner_sdk::sr_client_screens_prestige_tabs_main_tab {

struct ScreensPrestigeTabsMainTab {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x18]; // +0x18
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x2d70]; // +0x40
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_3260f80 = 0x3260f80u; // size=1577 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 0B 00 00 48 89 CF 4C 89 44 24 38 4C 89 4C 24 40

} // namespace stalzoner_sdk::sr_client_screens_prestige_tabs_main_tab
