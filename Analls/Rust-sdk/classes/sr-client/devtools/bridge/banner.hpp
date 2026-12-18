#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\banner.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_banner {

struct DevtoolsBridgeBanner {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x20]; // +0x18
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_2ade870 = 0x2ade870u; // size=2976 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 48 89 D6 48 8B 29 8B 05 95 F4 48 02 65

} // namespace stalzoner_sdk::sr_client_devtools_bridge_banner
