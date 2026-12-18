#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\graph\music_character.rs
namespace stalzoner_sdk::sr_anim_graph_music_character {

struct GraphMusicCharacter {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    float f_30; // +0x30
    float f_34; // +0x34
    float f_38; // +0x38
    float f_3c; // +0x3c
    uint8_t pad_02[0x40]; // +0x40
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_03[0x30]; // +0x90
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
};

// Functions
constexpr uint32_t fn_746c80 = 0x746c80u; // size=9288 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 44 0F 29 BC 24 10 02 00 00 44 0F 29 B4
constexpr uint32_t fn_7490d0 = 0x7490d0u; // size=1909 AOB: 41 57 41 56 56 57 53 48 81 EC A0 00 00 00 44 0F 29 AC 24 90 00 00 00 44 0F 29 A4 24 80 00 00 00
constexpr uint32_t fn_74aef0 = 0x74aef0u; // size=304 AOB: 56 48 83 EC 30 48 89 CE 0F B6 05 ED D2 68 04 84 C0 74 1B 48 8D 15 ?? ?? ?? ?? 48 B9 EC 9D AC 5F

} // namespace stalzoner_sdk::sr_anim_graph_music_character
