#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\input.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_input {

struct DevtoolsBridgeInput {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_8ca4f0 = 0x8ca4f0u; // size=3122 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 66 0F 7F BC 24 80 02 00 00 66 0F 7F B4

} // namespace stalzoner_sdk::sr_client_devtools_bridge_input
