#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\expr\parser.rs
namespace stalzoner_sdk::sr_anim_expr_parser {

struct ExprParser {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_6b5050 = 0x6b5050u; // size=2885 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 0F 29 B4 24 10 01 00 00 48 89 4C 24 38
constexpr uint32_t fn_6b5ba0 = 0x6b5ba0u; // size=602 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 4C 89 CF 4C 89 C3 49 89 D6 48 89 CE 48 8D 4C 24
constexpr uint32_t fn_6b5e90 = 0x6b5e90u; // size=269 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 30 0F 29 74 24 20 49 89 D7 48 8B 52 38 4D 8B 77 40 49

} // namespace stalzoner_sdk::sr_anim_expr_parser
