#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\lod.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_lod {

struct DevtoolsBridgeLod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_8cc520 = 0x8cc520u; // size=4485 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 48 89 CE 4C 8B 22 48 8B 4A 08 49 39 CC

} // namespace stalzoner_sdk::sr_client_devtools_bridge_lod
