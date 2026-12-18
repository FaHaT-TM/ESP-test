#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\texture\runtime.rs
namespace stalzoner_sdk::sr_render_texture_runtime {

struct TextureRuntime {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint8_t pad_01[0x44]; // +0x1c
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_02[0x270]; // +0x70
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
};

// Functions
constexpr uint32_t fn_3b1df70 = 0x3b1df70u; // size=657 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 44 0F 7F 84 24 80 00 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_render_texture_runtime
