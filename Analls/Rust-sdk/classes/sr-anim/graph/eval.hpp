#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\graph\eval.rs
namespace stalzoner_sdk::sr_anim_graph_eval {

struct GraphEval {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint32_t f_c0; // +0xc0
    uint8_t pad_02[0x1c]; // +0xc4
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint8_t pad_03[0x18]; // +0xf8
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_04[0x30]; // +0x120
    uint64_t f_150; // +0x150
};

// Functions
constexpr uint32_t fn_68e620 = 0x68e620u; // size=1205 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 0F 29 BC 24 90 00 00 00 0F 29 B4 24 80
constexpr uint32_t fn_692d80 = 0x692d80u; // size=10353 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 03 00 00 44 0F 29 BC 24 C0 03 00 00 44 0F 29 B4
constexpr uint32_t fn_696ab0 = 0x696ab0u; // size=2904 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 0F 29 BC 24 80 00 00 00 0F 29 74 24 70
constexpr uint32_t fn_697610 = 0x697610u; // size=88 AOB: 48 83 EC 28 48 89 C8 89 D1 48 8B 50 10 48 39 CA 76 38 48 8B 40 08 48 8D 0C 49 48 C1 E1 04 83 3C
constexpr uint32_t fn_697670 = 0x697670u; // size=76 AOB: 48 83 EC 28 66 83 3A 01 75 22 0F B7 52 02 48 8B 81 88 00 00 00 48 39 D0 76 1E C1 E2 04 48 03 91
constexpr uint32_t fn_6976c0 = 0x6976c0u; // size=87 AOB: 48 83 EC 28 66 41 83 38 01 75 22 41 0F B7 40 02 4C 8B 8A A0 00 00 00 49 39 C1 76 27 4C 8D 04 40
constexpr uint32_t fn_697720 = 0x697720u; // size=514 AOB: 48 83 EC 38 0F B7 02 4C 8D 05 ?? ?? ?? ?? 49 63 04 80 4C 01 C0 FF E0 F3 0F 10 42 04 48 83 C4 38
constexpr uint32_t fn_697930 = 0x697930u; // size=4071 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 0F 29 B4 24 A0 00 00 00 44 88 4C 24 20
constexpr uint32_t fn_69ae30 = 0x69ae30u; // size=254 AOB: 48 83 EC 28 0F B6 02 85 C0 74 23 83 F8 01 75 27 0F B7 42 02 48 8B 51 10 48 39 C2 0F 86 A7 00 00
constexpr uint32_t fn_69af30 = 0x69af30u; // size=619 AOB: 56 57 53 48 83 EC 30 0F 29 74 24 20 48 8B 41 08 89 D7 4C 8B 48 10 49 39 F9 0F 86 ?? ?? ?? ?? 48
constexpr uint32_t fn_69b6a0 = 0x69b6a0u; // size=513 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 89 CE 4C 8B 71 08 89 D1 49 8B 56 10 48 39 CA
constexpr uint32_t fn_69fc70 = 0x69fc70u; // size=861 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 66 44 0F 7F 4C 24 70 66 44 0F 7F 44 24

} // namespace stalzoner_sdk::sr_anim_graph_eval
