#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\report\frames.rs
namespace stalzoner_sdk::sr_client_devtools_report_frames {

struct DevtoolsReportFrames {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_01[0x8]; // +0x38
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_8c6c00 = 0x8c6c00u; // size=1346 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 66 0F 29 B4 24 80 02 00 00 48 8B 42 18

} // namespace stalzoner_sdk::sr_client_devtools_report_frames
