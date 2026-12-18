#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-report\src\telemetry.rs
namespace stalzoner_sdk::sr_report_telemetry {

struct Telemetry {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint8_t pad_01[0x48]; // +0x40
    double f_88; // +0x88
    uint8_t pad_02[0x540]; // +0x90
    double f_5d0; // +0x5d0
    vec128 f_5d8; // +0x5d8
    vec128 f_5e8; // +0x5e8
    vec128 f_5f8; // +0x5f8
    vec128 f_608; // +0x608
};

// Functions
constexpr uint32_t fn_2ea0a20 = 0x2ea0a20u; // size=843 AOB: 56 57 48 83 EC 48 66 0F 29 7C 24 30 0F 29 74 24 20 48 89 D7 48 89 CE F3 0F 7E 72 40 66 48 0F 7E

} // namespace stalzoner_sdk::sr_report_telemetry
