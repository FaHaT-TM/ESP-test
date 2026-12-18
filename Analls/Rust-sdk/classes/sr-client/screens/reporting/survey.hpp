#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\reporting\survey.rs
namespace stalzoner_sdk::sr_client_screens_reporting_survey {

struct ScreensReportingSurvey {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x48
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x1]; // +0x78
    uint8_t f_79; // +0x79
    uint8_t pad_04[0x46]; // +0x7a
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0xc]; // +0xd0
    vec128 f_dc; // +0xdc
    uint32_t f_ec; // +0xec
    uint8_t pad_06[0x20]; // +0xf0
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_07[0x8]; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_08[0x8]; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint8_t pad_09[0x8c]; // +0x150
    uint32_t f_1dc; // +0x1dc
    uint8_t pad_10[0xa0]; // +0x1e0
    uint64_t f_280; // +0x280
    uint64_t f_288; // +0x288
    uint8_t pad_11[0x8]; // +0x290
    uint64_t f_298; // +0x298
    uint8_t pad_12[0x8]; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint8_t pad_13[0x2b00]; // +0x2b0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1d1ea50 = 0x1d1ea50u; // size=44120 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 62 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 60 62
constexpr uint32_t fn_1e7cfd0 = 0x1e7cfd0u; // size=1782 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 06 00 00 66 0F 7F B4 24 30 06 00 00 48 8B 19 48
constexpr uint32_t fn_1f2df90 = 0x1f2df90u; // size=3582 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 41 8B 48 10
constexpr uint32_t fn_1f2f020 = 0x1f2f020u; // size=862 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 89 54 24 30 48 8B 51 10 48 B8 FF FF FF FF FF
constexpr uint32_t fn_1f2f380 = 0x1f2f380u; // size=3793 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 8B 7A 18 49 8B 47

} // namespace stalzoner_sdk::sr_client_screens_reporting_survey
