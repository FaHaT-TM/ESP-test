#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\frontline\industry.rs
namespace stalzoner_sdk::sr_client_screens_frontline_industry {

struct ScreensFrontlineIndustry {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0xa8]; // +0x18
    vec128 f_c0; // +0xc0
    uint8_t pad_02[0x340]; // +0xd0
    uint64_t f_410; // +0x410
};

// Functions
constexpr uint32_t fn_16903f0 = 0x16903f0u; // size=818 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC F8 0A 00 00 4C 89 CF 4C 89 C3 49 89 D6 48 89 CE 4C 8D A4 24

} // namespace stalzoner_sdk::sr_client_screens_frontline_industry
