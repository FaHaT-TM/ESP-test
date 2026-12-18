#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\battlefield\frontend.rs
namespace stalzoner_sdk::sr_client_screens_battlefield_frontend {

struct ScreensBattlefieldFrontend {
    uint8_t pad_00[0x10]; // +0x0
    uint32_t f_10; // +0x10
    uint8_t pad_01[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_2e20ee0 = 0x2e20ee0u; // size=2851 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 44 0F 29 84 24 F0 00 00 00 0F 29 BC 24

} // namespace stalzoner_sdk::sr_client_screens_battlefield_frontend
