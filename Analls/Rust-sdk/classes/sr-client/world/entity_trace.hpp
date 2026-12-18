#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\entity_trace.rs
namespace stalzoner_sdk::sr_client_world_entity_trace {

struct WorldEntityTrace {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x8]; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint8_t pad_03[0xc0]; // +0x80
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint8_t pad_04[0x1f0]; // +0x150
    uint64_t f_340; // +0x340
    uint8_t pad_05[0x468]; // +0x348
    uint32_t f_7b0; // +0x7b0
};

// Functions
constexpr uint32_t fn_2c8b350 = 0x2c8b350u; // size=1747 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 0F 29 B4 24 10 02 00 00 4C 89 8C 24 18

} // namespace stalzoner_sdk::sr_client_world_entity_trace
