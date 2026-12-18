#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\graph\template.rs
namespace stalzoner_sdk::sr_anim_graph_template {

struct GraphTemplate {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x18]; // +0x38
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x60]; // +0x60
    uint32_t f_c0; // +0xc0
};

// Functions
constexpr uint32_t fn_6a2110 = 0x6a2110u; // size=1687 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 58 48 89 CE 44 89 C1 48 8B 42 10 48 39 C8 0F 86 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_anim_graph_template
