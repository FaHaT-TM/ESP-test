#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\motif.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_motif {

struct DevtoolsBridgeMotif {
    uint8_t pad_00[0x5]; // +0x0
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x3]; // +0xd
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x10]; // +0x50
    uint64_t f_60; // +0x60
};

// Functions
constexpr uint32_t fn_17d37a0 = 0x17d37a0u; // size=1339 AOB: 41 57 41 56 56 57 55 53 48 81 EC 98 02 00 00 0F 29 B4 24 80 02 00 00 48 89 CE 48 8B 3A 83 BF 00

} // namespace stalzoner_sdk::sr_client_devtools_bridge_motif
