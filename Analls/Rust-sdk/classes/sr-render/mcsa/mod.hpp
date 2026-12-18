#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\mcsa\mod.rs
namespace stalzoner_sdk::sr_render_mcsa_mod {

struct McsaMod {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4b10cc0u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_39fbc20 = 0x39fbc20u; // size=740 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 09 00 00 48 8B B4 24 C0 09 00 00 4C 8B AE 20 01
constexpr uint32_t fn_3ad3a20 = 0x3ad3a20u; // size=317 AOB: 56 57 53 48 83 EC 70 0F 29 74 24 60 48 89 D7 48 89 CE 48 81 C2 58 0D 00 00 E8 ?? ?? ?? ?? 48 83
constexpr uint32_t fn_3ad48f0 = 0x3ad48f0u; // size=974 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 8B B1 B8 10 00 00 48 85 F6 74 38 48
constexpr uint32_t fn_3ad5440 = 0x3ad5440u; // size=801 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 8B B1 B0 01 00 00 48 8B B9 B8 01 00
constexpr uint32_t fn_3ad66c0 = 0x3ad66c0u; // size=399 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 4D 85 C0 0F 84 ?? ?? ?? ?? 49 01 D0 4C 8D 99 C0 00 00 00
constexpr uint32_t fn_3ad6850 = 0x3ad6850u; // size=391 AOB: 41 57 41 56 56 57 53 48 83 EC 20 44 8D 82 00 FE FF FF B0 01 41 81 F8 FF 0B 00 00 0F 87 49 01 00
constexpr uint32_t fn_3ad7be0 = 0x3ad7be0u; // size=1543 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 4C 89 CD 4C 89 44 24 48 48 89 D3 48 89
constexpr uint32_t fn_3aefbd0 = 0x3aefbd0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 38 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3aefc80 = 0x3aefc80u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3D 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3aefd30 = 0x3aefd30u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 43 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3aefde0 = 0x3aefde0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 32 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3aefe90 = 0x3aefe90u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 33 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3aeff40 = 0x3aeff40u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 35 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_mcsa_mod
