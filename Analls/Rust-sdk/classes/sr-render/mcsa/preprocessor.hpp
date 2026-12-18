#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\mcsa\preprocessor.rs
namespace stalzoner_sdk::sr_render_mcsa_preprocessor {

struct McsaPreprocessor {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4b00fc0u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_3a41840 = 0x3a41840u; // size=150 AOB: 48 83 EC 48 49 89 D1 48 8B 02 48 8B 52 08 4D 8B 41 10 4D 8B 00 4D 8B 49 18 4D 8B 09 4D 89 CA 4D
constexpr uint32_t fn_3a473e0 = 0x3a473e0u; // size=7706 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 29 94 24 D0 01 00 00 66 44 0F
constexpr uint32_t fn_3a60580 = 0x3a60580u; // size=363 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 4C 89 C6 48 89 D3 49 39 D0 0F 87 ?? ?? ?? ?? 31
constexpr uint32_t fn_3a606f0 = 0x3a606f0u; // size=390 AOB: 41 56 56 57 55 53 48 83 EC 30 48 89 CE 48 89 D1 4C 89 C2 E8 ?? ?? ?? ?? 48 8D 0C 10 31 FF 49 89
constexpr uint32_t fn_3a60880 = 0x3a60880u; // size=3323 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 0F 29 B4 24 E0 00 00 00 4C 89 8C 24 A0

} // namespace stalzoner_sdk::sr_render_mcsa_preprocessor
