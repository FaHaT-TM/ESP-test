#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\lang\mod.rs
namespace stalzoner_sdk::sr_assets_lang_mod {

struct LangMod {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_7b0820 = 0x7b0820u; // size=1337 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 66 44 0F 7F 84 24 00 01 00 00 66 0F 7F
constexpr uint32_t fn_7b2770 = 0x7b2770u; // size=726 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC A0 00 00 00 48 89 4C 24 20 48 89 54 24 28 0F B6 05 A5
constexpr uint32_t fn_7b2db0 = 0x7b2db0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 38 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_assets_lang_mod
