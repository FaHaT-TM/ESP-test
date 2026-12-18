#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hideout_bench\navigation.rs
namespace stalzoner_sdk::sr_client_screens_hideout_bench_navigation {

struct ScreensHideoutBenchNavigation {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
};

// Functions
constexpr uint32_t fn_14956d0 = 0x14956d0u; // size=1043 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 CE 48 8B 4A 10 48 85 C9 0F 84 80
constexpr uint32_t fn_1495af0 = 0x1495af0u; // size=1271 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 89 D5 4C 8D 71 30 4C 8B 61 30 49 83
constexpr uint32_t fn_1495ff0 = 0x1495ff0u; // size=1026 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 CE 48 8B 4A 28 48 85 C9 0F 84 80

} // namespace stalzoner_sdk::sr_client_screens_hideout_bench_navigation
