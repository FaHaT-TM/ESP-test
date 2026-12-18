#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\settlement\labels.rs
namespace stalzoner_sdk::sr_client_screens_settlement_labels {

struct ScreensSettlementLabels {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint32_t f_40; // +0x40
    float f_44; // +0x44
};

// Functions
constexpr uint32_t fn_889e40 = 0x889e40u; // size=1164 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 0F 29 BC 24 40 01 00 00 0F 29 B4 24 30
constexpr uint32_t fn_88a2d0 = 0x88a2d0u; // size=1130 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 0F 29 BC 24 30 01 00 00 0F 29 B4 24 20

} // namespace stalzoner_sdk::sr_client_screens_settlement_labels
