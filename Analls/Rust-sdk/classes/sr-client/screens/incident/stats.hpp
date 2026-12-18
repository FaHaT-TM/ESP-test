#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\incident\stats.rs
namespace stalzoner_sdk::sr_client_screens_incident_stats {

struct ScreensIncidentStats {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_01[0x6]; // +0x60
    uint32_t f_66; // +0x66
    uint8_t pad_02[0x2d46]; // +0x6a
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1cf4a80 = 0x1cf4a80u; // size=16984 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 04 00 00 44 0F 29 BC 24 F0 03 00 00 66 44 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_incident_stats
