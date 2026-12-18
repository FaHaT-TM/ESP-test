#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\expr\mod.rs
namespace stalzoner_sdk::sr_anim_expr_mod {

struct ExprMod {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x8]; // +0x58
    uint64_t f_60; // +0x60
};

// Functions
constexpr uint32_t fn_6b6a00 = 0x6b6a00u; // size=3033 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 0F 29 B4 24 50 02 00 00 4D 89 CD 4C 89
constexpr uint32_t fn_6b7650 = 0x6b7650u; // size=5079 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 66 44 0F 7F 84 24 A0 01 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_anim_expr_mod
