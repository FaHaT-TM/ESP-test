#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\components.rs
namespace stalzoner_sdk::sr_client_world_components {

struct WorldComponents {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_01[0x120]; // +0x48
    float f_168; // +0x168
};

// Functions
constexpr uint32_t fn_b696c0 = 0xb696c0u; // size=767 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 60 66 44 0F 7F 44 24 50 66 0F 7F 7C 24 40 66 0F 7F 74 24

} // namespace stalzoner_sdk::sr_client_world_components
