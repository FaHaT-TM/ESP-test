#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\reporting\review.rs
namespace stalzoner_sdk::sr_client_screens_reporting_review {

struct ScreensReportingReview {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    uint32_t f_58; // +0x58
    vec128 f_5c; // +0x5c
    double f_6c; // +0x6c
    uint8_t pad_01[0x4]; // +0x74
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
};

// Functions
constexpr uint32_t fn_2084ad0 = 0x2084ad0u; // size=1647 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 48 89 CE 48 89 54 24 30 48 8B 42 10 48

} // namespace stalzoner_sdk::sr_client_screens_reporting_review
