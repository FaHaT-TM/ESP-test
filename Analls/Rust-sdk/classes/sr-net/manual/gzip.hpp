#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-net\src\manual\gzip.rs
namespace stalzoner_sdk::sr_net_manual_gzip {

struct ManualGzip {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x3]; // +0x20
    uint8_t f_23; // +0x23
    uint8_t pad_02[0x4]; // +0x24
    vec128 f_28; // +0x28
    uint8_t pad_03[0x31]; // +0x38
    uint32_t f_69; // +0x69
};

// Functions
constexpr uint32_t fn_38621b0 = 0x38621b0u; // size=911 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 48 89 CE 0F 57 C0 0F 29 44 24 40 0F 29
constexpr uint32_t fn_3862540 = 0x3862540u; // size=473 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 89 CE 45 8B 78 1C 49 8B 08 4D 8B 48 08 45 8B
constexpr uint32_t fn_3866090 = 0x3866090u; // size=6168 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 03 00 00 66 44 0F 7F 8C 24 20 03 00 00 44 0F 29
constexpr uint32_t fn_38678b0 = 0x38678b0u; // size=1587 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 4D 89 CD 4C 89 C3 49 89 D6 49 89 CC 48 8D 4C 24

} // namespace stalzoner_sdk::sr_net_manual_gzip
