#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\contamination.rs
namespace stalzoner_sdk::sr_client_world_contamination {

struct WorldContamination {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint32_t f_20; // +0x20
    float f_24; // +0x24
    uint32_t f_28; // +0x28
    uint8_t pad_01[0x9c]; // +0x2c
    uint64_t f_c8; // +0xc8
};

// Functions
constexpr uint32_t fn_1aee190 = 0x1aee190u; // size=707 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 44 0F 29 44 24 60 0F 29 7C 24 50 0F 29 74 24

} // namespace stalzoner_sdk::sr_client_world_contamination
