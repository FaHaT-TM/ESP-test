#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\reporting\review_ingress.rs
namespace stalzoner_sdk::sr_client_screens_reporting_review_ingress {

struct ScreensReportingReviewIngress {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x2]; // +0xb
    uint64_t f_d; // +0xd
    uint8_t pad_02[0x13]; // +0x15
    uint64_t f_28; // +0x28
    uint8_t pad_03[0x50]; // +0x30
    vec128 f_80; // +0x80
    uint8_t pad_04[0x88]; // +0x90
    vec128 f_118; // +0x118
};

// Functions
constexpr uint32_t fn_ed5c10 = 0xed5c10u; // size=4348 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 66 0F 29 BC 24 10 02 00 00 0F 29 B4 24

} // namespace stalzoner_sdk::sr_client_screens_reporting_review_ingress
