#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-net\src\manual\region.rs
namespace stalzoner_sdk::sr_net_manual_region {

struct ManualRegion {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0xb
    uint8_t f_c; // +0xc
    uint8_t pad_02[0x3]; // +0xd
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
};

// Functions
constexpr uint32_t fn_386e6a0 = 0x386e6a0u; // size=4347 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 66 44 0F 7F BC 24 40 02 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_net_manual_region
