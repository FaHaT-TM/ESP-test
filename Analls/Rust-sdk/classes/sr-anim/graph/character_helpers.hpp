#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\graph\character_helpers.rs
namespace stalzoner_sdk::sr_anim_graph_character_helpers {

struct GraphCharacterHelpers {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x38]; // +0x30
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_02[0x48]; // +0x78
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
};

// Functions
constexpr uint32_t fn_749ae0 = 0x749ae0u; // size=3164 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 44 0F 29 BC 24 40 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_anim_graph_character_helpers
