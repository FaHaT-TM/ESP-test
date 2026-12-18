#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\researcher\legacy.rs
namespace stalzoner_sdk::sr_client_screens_researcher_legacy {

struct ScreensResearcherLegacy {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_34c44d0 = 0x34c44d0u; // size=1149 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 44 0F 29 BC 24 50 01 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_researcher_legacy
