#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\ctm.rs
namespace stalzoner_sdk::sr_assets_ctm {

struct Ctm {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46b7a28u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_7a5d40 = 0x7a5d40u; // size=6432 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 66 0F 7F B4 24 40 02 00 00 4C 89 CE 48
constexpr uint32_t fn_7a9670 = 0x7a9670u; // size=1840 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 48 89 D5 48 89 CE 48 8B 05 ?? ?? ?? ??
constexpr uint32_t fn_7abf30 = 0x7abf30u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 34 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_assets_ctm
