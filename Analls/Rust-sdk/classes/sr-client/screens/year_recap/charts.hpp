#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\year_recap\charts.rs
namespace stalzoner_sdk::sr_client_screens_year_recap_charts {

struct ScreensYearRecapCharts {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_3089170 = 0x3089170u; // size=272 AOB: 56 48 83 EC 20 48 8B 02 48 83 F8 05 0F 83 ?? ?? ?? ?? 4C 8B 4A 08 49 83 F9 05 0F 83 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_screens_year_recap_charts
