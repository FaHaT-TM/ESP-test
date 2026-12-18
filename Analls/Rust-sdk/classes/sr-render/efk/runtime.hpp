#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\efk\runtime.rs
namespace stalzoner_sdk::sr_render_efk_runtime {

struct EfkRuntime {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4b15f18u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_3afe610 = 0x3afe610u; // size=1834 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 44 0F 29 BC 24 30 02 00 00 44 0F 29 B4
constexpr uint32_t fn_3afefd0 = 0x3afefd0u; // size=17815 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 05 00 00 44 0F 29 BC 24 A0 05 00 00 66 44 0F 7F
constexpr uint32_t fn_3b07330 = 0x3b07330u; // size=783 AOB: 41 56 56 57 53 48 81 EC 98 01 00 00 80 B9 CC 02 00 00 01 0F 85 ?? ?? ?? ?? 48 89 CE 48 8B 05 65
constexpr uint32_t fn_3b131d0 = 0x3b131d0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3F 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_efk_runtime
