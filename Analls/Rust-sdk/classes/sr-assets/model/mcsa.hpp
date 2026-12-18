#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\model\mcsa.rs
namespace stalzoner_sdk::sr_assets_model_mcsa {

struct ModelMcsa {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46a2768u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_75a920 = 0x75a920u; // size=2630 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 66 44 0F 7F 9C 24 80 01 00 00 66 44 0F
constexpr uint32_t fn_761910 = 0x761910u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 37 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_7619c0 = 0x7619c0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 2E 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_assets_model_mcsa
