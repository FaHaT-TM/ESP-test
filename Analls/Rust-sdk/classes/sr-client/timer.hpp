#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\timer.rs
namespace stalzoner_sdk::sr_client_timer {

struct Timer {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    float f_40; // +0x40
    uint8_t pad_01[0x4]; // +0x44
    uint64_t f_48; // +0x48
    uint32_t f_50; // +0x50
};

// Heap globals
constexpr uint32_t g_ptr_4db2730 = 0x4db2730u; // val=0x1caa6150a00 xrefs=2

// Functions
constexpr uint32_t fn_2e9ea10 = 0x2e9ea10u; // size=2194 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 0F 29 BC 24 B0 00 00 00 0F 29 B4 24 A0
constexpr uint32_t fn_2f817b0 = 0x2f817b0u; // size=809 AOB: 56 57 53 48 81 EC B0 00 00 00 48 89 D6 48 89 CF 48 89 4C 24 38 48 89 54 24 40 48 83 FA 03 73 08

} // namespace stalzoner_sdk::sr_client_timer
