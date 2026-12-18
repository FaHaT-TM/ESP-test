#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\reporting\survey\question.rs
namespace stalzoner_sdk::sr_client_screens_reporting_survey_question {

struct ScreensReportingSurveyQuestion {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    uint8_t pad_02[0x48]; // +0x78
    vec128 f_c0; // +0xc0
    uint8_t pad_03[0x8]; // +0xd0
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_04[0x8]; // +0xf8
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
    uint8_t pad_05[0x14]; // +0x120
    uint32_t f_134; // +0x134
};

// Functions
constexpr uint32_t fn_1d5b7c0 = 0x1d5b7c0u; // size=2293 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 0F 00 00 0F 29 BC 24 70 0F 00 00 0F 29 B4 24 60
constexpr uint32_t fn_1d5c780 = 0x1d5c780u; // size=4421 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 30 13

} // namespace stalzoner_sdk::sr_client_screens_reporting_survey_question
