#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\mcsa\shader.rs
namespace stalzoner_sdk::sr_render_mcsa_shader {

struct McsaShader {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    vec128 f_1c; // +0x1c
    uint8_t pad_01[0xc]; // +0x2c
    uint8_t f_38; // +0x38
    uint8_t f_39; // +0x39
    uint8_t f_3a; // +0x3a
};

// Functions
constexpr uint32_t fn_3b182f0 = 0x3b182f0u; // size=455 AOB: 41 56 56 57 55 53 48 81 EC 80 00 00 00 48 89 CE 8B 42 18 41 0F B6 38 C1 E7 17 09 C7 41 80 78 03

} // namespace stalzoner_sdk::sr_render_mcsa_shader
