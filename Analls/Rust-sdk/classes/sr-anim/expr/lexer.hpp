#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\expr\lexer.rs
namespace stalzoner_sdk::sr_anim_expr_lexer {

struct ExprLexer {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_709240 = 0x709240u; // size=4271 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 4C 89 C7 48 89 D5 49 89 CD 4A 8D 04 02

} // namespace stalzoner_sdk::sr_anim_expr_lexer
