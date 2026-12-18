#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\gpu.rs
namespace stalzoner_sdk::sr_render_gpu {

struct Gpu {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint32_t f_20; // +0x20
    uint8_t pad_01[0x14]; // +0x24
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_393e930 = 0x393e930u; // size=1586 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 48 89 D3 48 89 4C 24 30 FF 15 07 2C AF

} // namespace stalzoner_sdk::sr_render_gpu
