#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\textures.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_textures {

struct DevtoolsBridgeTextures {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_8c9110 = 0x8c9110u; // size=3405 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 48 89 8C 24 38 01 00 00 48 8D 42 18 48

} // namespace stalzoner_sdk::sr_client_devtools_bridge_textures
