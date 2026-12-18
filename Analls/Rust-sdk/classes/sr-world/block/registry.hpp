#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\block\registry.rs
namespace stalzoner_sdk::sr_world_block_registry {

struct BlockRegistry {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_01[0x18]; // +0x68
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_02[0x10]; // +0x90
    uint64_t f_a0; // +0xa0
    uint8_t pad_03[0x8]; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_04[0x1b70]; // +0xc0
    uint32_t f_1c30; // +0x1c30
    uint32_t f_1c34; // +0x1c34
    uint32_t f_1c38; // +0x1c38
    uint8_t pad_05[0x1a44]; // +0x1c3c
    uint64_t f_3680; // +0x3680
};

// Functions
constexpr uint32_t fn_bf82a0 = 0xbf82a0u; // size=938 AOB: 41 57 41 56 56 57 55 53 48 81 EC B8 00 00 00 48 89 CE 83 BA 10 1C 00 00 FF 0F 84 ?? ?? ?? ?? 4C

} // namespace stalzoner_sdk::sr_world_block_registry
