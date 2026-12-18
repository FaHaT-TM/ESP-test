#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\mcsa\outline.rs
namespace stalzoner_sdk::sr_render_mcsa_outline {

struct McsaOutline {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    uint8_t f_14; // +0x14
    uint8_t pad_01[0x3]; // +0x15
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_397ba70 = 0x397ba70u; // size=589 AOB: 48 81 EC 98 00 00 00 44 0F 29 A4 24 80 00 00 00 44 0F 29 5C 24 70 44 0F 29 54 24 60 44 0F 29 4C

} // namespace stalzoner_sdk::sr_render_mcsa_outline
