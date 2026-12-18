#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\app\frame_bench.rs
namespace stalzoner_sdk::sr_client_app_frame_bench {

struct AppFrameBench {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_290fc80 = 0x290fc80u; // size=260 AOB: 48 83 EC 28 4C 8B 49 08 4C 8B 51 20 48 8B 02 4C 8B 42 08 4D 39 CA 77 72 49 83 FA 01 74 74 4D 85

} // namespace stalzoner_sdk::sr_client_app_frame_bench
