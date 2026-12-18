#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\new_year\pages\calendar.rs
namespace stalzoner_sdk::sr_client_screens_new_year_pages_calendar {

struct ScreensNewYearPagesCalendar {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint8_t pad_01[0xc]; // +0x1c
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    vec128 f_38; // +0x38
    uint8_t pad_03[0x28]; // +0x48
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_04[0x28]; // +0x80
    uint64_t f_a8; // +0xa8
    double f_b0; // +0xb0
    uint8_t pad_05[0x8]; // +0xb8
    uint64_t f_c0; // +0xc0
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint64_t f_f8; // +0xf8
    uint8_t pad_06[0xd0]; // +0x100
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_07[0x18]; // +0x1e0
    uint64_t f_1f8; // +0x1f8
    uint64_t f_200; // +0x200
    uint8_t pad_08[0x8]; // +0x208
    uint64_t f_210; // +0x210
    uint8_t pad_09[0xe0]; // +0x218
    uint64_t f_2f8; // +0x2f8
    uint8_t pad_10[0x30]; // +0x300
    double f_330; // +0x330
    uint8_t pad_11[0x3c]; // +0x338
    float f_374; // +0x374
    uint8_t pad_12[0x30]; // +0x378
    uint64_t f_3a8; // +0x3a8
    uint8_t pad_13[0xb0]; // +0x3b0
    double f_460; // +0x460
    uint8_t pad_14[0xa0]; // +0x468
    float f_508; // +0x508
    uint8_t pad_15[0x28a4]; // +0x50c
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_a29fd0 = 0xa29fd0u; // size=1274 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 66 44 0F 7F 84 24 C0 00 00 00 66 0F 7F
constexpr uint32_t fn_b1bff0 = 0xb1bff0u; // size=4779 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 20 18 00
constexpr uint32_t fn_c9d570 = 0xc9d570u; // size=32748 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 8A E8 ?? ?? ?? ?? C4 44 0F 29 84 24 D0 50

} // namespace stalzoner_sdk::sr_client_screens_new_year_pages_calendar
