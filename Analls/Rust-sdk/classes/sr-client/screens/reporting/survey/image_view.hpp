#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\reporting\survey\image_view.rs
namespace stalzoner_sdk::sr_client_screens_reporting_survey_image_view {

struct ScreensReportingSurveyImageView {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x20]; // +0x18
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x4]; // +0x40
    vec128 f_44; // +0x44
    uint8_t pad_03[0x6c]; // +0x54
    vec128 f_c0; // +0xc0
};

// Functions
constexpr uint32_t fn_1f32150 = 0x1f32150u; // size=3728 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 1B 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 D7 48 89 CE 4C

} // namespace stalzoner_sdk::sr_client_screens_reporting_survey_image_view
