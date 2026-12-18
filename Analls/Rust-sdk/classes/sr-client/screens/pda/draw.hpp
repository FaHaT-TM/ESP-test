#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pda\draw.rs
namespace stalzoner_sdk::sr_client_screens_pda_draw {

struct ScreensPdaDraw {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_179b5f0 = 0x179b5f0u; // size=1775 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 8B 84 24 C0 00 00 00 49 C7 41 10 00 00 00 00

} // namespace stalzoner_sdk::sr_client_screens_pda_draw
