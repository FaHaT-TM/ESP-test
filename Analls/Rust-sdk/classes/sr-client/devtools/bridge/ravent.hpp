#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\ravent.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_ravent {

struct DevtoolsBridgeRavent {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x8]; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x8]; // +0x20
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    uint8_t pad_03[0x10]; // +0x50
    uint64_t f_60; // +0x60
};

// Functions
constexpr uint32_t fn_17d3ce0 = 0x17d3ce0u; // size=714 AOB: 56 57 53 48 81 EC 20 03 00 00 48 89 CE 48 8B 02 83 B8 00 FB 00 00 02 0F 84 ?? ?? ?? ?? 80 B8 90

} // namespace stalzoner_sdk::sr_client_devtools_bridge_ravent
