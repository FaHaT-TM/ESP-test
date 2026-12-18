#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\settlement\frontend.rs
namespace stalzoner_sdk::sr_client_screens_settlement_frontend {

struct ScreensSettlementFrontend {
    uint8_t pad_00[0x10]; // +0x0
    uint32_t f_10; // +0x10
    uint8_t pad_01[0x74]; // +0x14
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
};

// Functions
constexpr uint32_t fn_2e45220 = 0x2e45220u; // size=351 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 50 0F 29 74 24 40 48 8B 81 78 68 09 00 48 85 C0 0F 84

} // namespace stalzoner_sdk::sr_client_screens_settlement_frontend
