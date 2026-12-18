#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-net\src\types\item\equality.rs
namespace stalzoner_sdk::sr_net_types_item_equality {

struct TypesItemEquality {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint8_t pad_01[0x4]; // +0x2c
    uint32_t f_30; // +0x30
};

// Functions
constexpr uint32_t fn_376c8f0 = 0x376c8f0u; // size=250 AOB: 41 57 41 56 56 57 53 48 83 EC 20 4C 89 C8 48 09 D0 0F 94 C0 4D 85 C9 0F 84 ?? ?? ?? ?? 48 89 D6
constexpr uint32_t fn_376c9f0 = 0x376c9f0u; // size=999 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 6B F2 38 48 85 D2 0F 84 ?? ?? ?? ?? B8 01 00
constexpr uint32_t fn_376cde0 = 0x376cde0u; // size=1145 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 4C 6B E2 38 4E 8D 2C 21 48 85 D2 0F 84 F7 00 00
constexpr uint32_t fn_376d260 = 0x376d260u; // size=614 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 6B F2 38 48 85 D2 74 58 4C 8D 51 38 4C 8D 5E
constexpr uint32_t fn_376d4d0 = 0x376d4d0u; // size=854 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 4C 89 44 24 40 48 89 D7 48 89 CB 48 89 D0 48 C1
constexpr uint32_t fn_376d830 = 0x376d830u; // size=426 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 4C 89 CF 4C 89 C3 48 89 D6 49 89 CE 48 8D 04 D5
constexpr uint32_t fn_376d9e0 = 0x376d9e0u; // size=614 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 6B F2 38 48 85 D2 74 58 4C 8D 51 38 4C 8D 5E
constexpr uint32_t fn_376dc50 = 0x376dc50u; // size=487 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 4C 89 CF 4C 89 C3 49 89 D5 49 89 CE 48 89 D6 48

} // namespace stalzoner_sdk::sr_net_types_item_equality
