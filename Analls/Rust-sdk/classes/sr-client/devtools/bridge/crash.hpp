#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\crash.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_crash {

struct DevtoolsBridgeCrash {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x40]; // +0x20
    uint64_t f_60; // +0x60
};

// Functions
constexpr uint32_t fn_1aff8c0 = 0x1aff8c0u; // size=492 AOB: 56 48 83 EC 70 48 89 D0 48 89 CE 48 8D 15 ?? ?? ?? ?? 41 B8 04 00 00 00 48 89 C1 E8 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_devtools_bridge_crash
