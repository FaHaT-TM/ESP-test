#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-gui\src\layout_engine.rs
namespace stalzoner_sdk::sr_gui_layout_engine {

struct LayoutEngine {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4a4ad28u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_36e92a0 = 0x36e92a0u; // size=5451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 44 0F 29 A4 24 20 02 00 00 44 0F 29 9C
constexpr uint32_t fn_36eae80 = 0x36eae80u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 2A 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_gui_layout_engine
