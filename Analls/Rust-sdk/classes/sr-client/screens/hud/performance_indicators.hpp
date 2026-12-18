#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\performance_indicators.rs
namespace stalzoner_sdk::sr_client_screens_hud_performance_indicators {

struct ScreensHudPerformanceIndicators {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0xa8]; // +0x18
    vec128 f_c0; // +0xc0
};

// Functions
constexpr uint32_t fn_2807de0 = 0x2807de0u; // size=4170 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 0F 00 00 48 89 CE 41 81 78 10 46 52 45 50 75 1C
constexpr uint32_t fn_2808e30 = 0x2808e30u; // size=1013 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 CE 48 8B 19 48 8B 43 10 48 B9 FF FF FF FF

} // namespace stalzoner_sdk::sr_client_screens_hud_performance_indicators
