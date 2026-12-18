#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\spot.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_spot {

struct DevtoolsBridgeSpot {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x8]; // +0x10
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x10]; // +0x50
    uint64_t f_60; // +0x60
};

// Functions
constexpr uint32_t fn_3503fb0 = 0x3503fb0u; // size=1492 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 48 89 CE 48 8B 3A 83 BF 00 FB 00 00 02

} // namespace stalzoner_sdk::sr_client_devtools_bridge_spot
