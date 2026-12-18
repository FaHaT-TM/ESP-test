#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\debug_stall.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_debug_stall {

struct DevtoolsBridgeDebugStall {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x8]; // +0x20
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    uint8_t pad_03[0x10]; // +0x50
    uint64_t f_60; // +0x60
};

// Functions
constexpr uint32_t fn_1e7dc10 = 0x1e7dc10u; // size=1914 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 48 89 D7 48 89 CE 48 8D 15 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_devtools_bridge_debug_stall
