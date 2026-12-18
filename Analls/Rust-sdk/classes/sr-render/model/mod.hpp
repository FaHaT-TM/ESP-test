#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\model\mod.rs
namespace stalzoner_sdk::sr_render_model_mod {

struct ModelMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0xe0]; // +0x18
    uint64_t f_f8; // +0xf8
    uint8_t pad_02[0xb8]; // +0x100
    uint32_t f_1b8; // +0x1b8
    uint8_t pad_03[0x284]; // +0x1bc
    uint64_t f_440; // +0x440
    uint64_t f_448; // +0x448
    uint64_t f_450; // +0x450
    uint8_t pad_04[0x88]; // +0x458
    uint64_t f_4e0; // +0x4e0
    uint64_t f_4e8; // +0x4e8
};

// Functions
constexpr uint32_t fn_3a2c380 = 0x3a2c380u; // size=707 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 89 4C 24 28 48 8B 41 10 48 89 44 24 20 48 85

} // namespace stalzoner_sdk::sr_render_model_mod
