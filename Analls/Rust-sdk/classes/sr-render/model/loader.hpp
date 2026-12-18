#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\model\loader.rs
namespace stalzoner_sdk::sr_render_model_loader {

struct ModelLoader {
    uint8_t pad_00[0x5]; // +0x0
    uint32_t f_5; // +0x5
    uint8_t pad_01[0x7]; // +0x9
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4b0d188u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_3aae4a0 = 0x3aae4a0u; // size=1078 AOB: 41 57 41 56 56 57 53 48 81 EC 40 01 00 00 4C 89 C3 48 89 D7 48 89 CE 4C 89 84 24 E0 00 00 00 48
constexpr uint32_t fn_3ab7640 = 0x3ab7640u; // size=715 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC F0 00 00 00 48 89 CE 48 8B 02 4C 89 44 24 40 48 8B 08
constexpr uint32_t fn_3ab83e0 = 0x3ab83e0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3ab9040 = 0x3ab9040u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 34 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_model_loader
