#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\efk\native.rs
namespace stalzoner_sdk::sr_render_efk_native {

struct EfkNative {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_3b52070 = 0x3b52070u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 41 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_efk_native
