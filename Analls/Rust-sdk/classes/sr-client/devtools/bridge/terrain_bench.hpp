#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\terrain_bench.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_terrain_bench {

struct DevtoolsBridgeTerrainBench {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x3
    uint64_t f_5; // +0x5
    uint8_t pad_02[0x3]; // +0xd
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_03[0x18]; // +0x70
    uint64_t f_88; // +0x88
};

// Functions
constexpr uint32_t fn_28f6ed0 = 0x28f6ed0u; // size=2942 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 66 44 0F 29 9C 24 90 02 00 00 66 44 0F
constexpr uint32_t fn_2950740 = 0x2950740u; // size=3302 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 03 00 00 66 44 0F 29 8C 24 B0 03 00 00 66 44 0F
constexpr uint32_t fn_2a3ca30 = 0x2a3ca30u; // size=7829 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 03 00 00 66 44 0F 29 8C 24 60 03 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_devtools_bridge_terrain_bench
