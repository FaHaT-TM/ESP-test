#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\efk\builtin.rs
namespace stalzoner_sdk::sr_render_efk_builtin {

struct EfkBuiltin {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x8]; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x8]; // +0x48
    uint64_t f_50; // +0x50
};

// Functions
constexpr uint32_t fn_3a5d9d0 = 0x3a5d9d0u; // size=9131 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 0F 29 BC 24 10 01 00 00 0F 29 B4 24 00

} // namespace stalzoner_sdk::sr_render_efk_builtin
