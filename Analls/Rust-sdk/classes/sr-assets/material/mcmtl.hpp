#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\material\mcmtl.rs
namespace stalzoner_sdk::sr_assets_material_mcmtl {

struct MaterialMcmtl {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46b8d78u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_7b4140 = 0x7b4140u; // size=565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 44 0F 7F 44 24 50 66 0F 7F 7C 24 40 66 0F 7F
constexpr uint32_t fn_7b4380 = 0x7b4380u; // size=1041 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 66 44 0F 7F 44 24 70 66 0F 7F 7C 24 60
constexpr uint32_t fn_7b5db0 = 0x7b5db0u; // size=10564 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 07 00 00 66 44 0F 7F 94 24 B0 07 00 00 44 0F 29
constexpr uint32_t fn_7b91e0 = 0x7b91e0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 34 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_assets_material_mcmtl
