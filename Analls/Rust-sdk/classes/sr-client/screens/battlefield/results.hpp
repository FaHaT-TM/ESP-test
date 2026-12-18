#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\battlefield\results.rs
namespace stalzoner_sdk::sr_client_screens_battlefield_results {

struct ScreensBattlefieldResults {
    uint8_t pad_00[0x320]; // +0x0
    uint64_t f_320; // +0x320
    uint64_t f_328; // +0x328
};

// Functions
constexpr uint32_t fn_23a1220 = 0x23a1220u; // size=91 AOB: 56 48 83 EC 30 48 8B B1 28 03 00 00 48 83 7E 10 00 75 3A 48 89 C8 48 C7 46 10 FF FF FF FF 48 8D
constexpr uint32_t fn_23acb40 = 0x23acb40u; // size=161 AOB: 41 56 56 57 53 48 83 EC 38 4C 8B B1 28 03 00 00 49 83 7E 10 00 75 7C 48 89 CE 48 8D 99 20 03 00

} // namespace stalzoner_sdk::sr_client_screens_battlefield_results
