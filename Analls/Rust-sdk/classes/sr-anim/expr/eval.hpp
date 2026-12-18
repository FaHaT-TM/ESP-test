#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\expr\eval.rs
namespace stalzoner_sdk::sr_anim_expr_eval {

struct ExprEval {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    double f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_01[0x10]; // +0x48
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
};

// Functions
constexpr uint32_t fn_6ae530 = 0x6ae530u; // size=773 AOB: 41 56 56 57 53 48 81 EC 48 01 00 00 0F 29 B4 24 30 01 00 00 89 D0 48 8B 51 28 48 39 C2 0F 86 B5
constexpr uint32_t fn_6ae840 = 0x6ae840u; // size=129 AOB: 48 83 EC 28 48 89 C8 89 D1 48 8B 50 28 48 39 CA 76 53 48 8B 40 20 48 6B D1 38 48 8D 0C 10 0F B6
constexpr uint32_t fn_6ae8d0 = 0x6ae8d0u; // size=987 AOB: 41 57 41 56 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 B4 24 D0 00 00 00 89 D0 48 8B 51 28 48 39
constexpr uint32_t fn_70c000 = 0x70c000u; // size=1103 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 89 CE 4C 8B 72 20 4C 8B 42 28 4C 89 44 24 30

} // namespace stalzoner_sdk::sr_anim_expr_eval
