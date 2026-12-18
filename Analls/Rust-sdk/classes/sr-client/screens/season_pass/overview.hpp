#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\season_pass\overview.rs
namespace stalzoner_sdk::sr_client_screens_season_pass_overview {

struct ScreensSeasonPassOverview {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_dc3d30 = 0xdc3d30u; // size=4686 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 4C 89 4C 24 78 4D 89 C5 49 89 D7 48 83

} // namespace stalzoner_sdk::sr_client_screens_season_pass_overview
