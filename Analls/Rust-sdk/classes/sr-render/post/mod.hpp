#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\post\mod.rs
namespace stalzoner_sdk::sr_render_post_mod {

struct PostMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4b95520u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_3bf3080 = 0x3bf3080u; // size=1283 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 09 00 00 48 8B 84 24 E0 09 00 00 8B A8 C4 0A 00
constexpr uint32_t fn_3c086e0 = 0x3c086e0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 32 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_post_mod
