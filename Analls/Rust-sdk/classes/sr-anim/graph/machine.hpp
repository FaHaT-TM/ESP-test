#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\graph\machine.rs
namespace stalzoner_sdk::sr_anim_graph_machine {

struct GraphMachine {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x4]; // +0x18
    uint32_t f_1c; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x28]; // +0x30
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x28]; // +0x60
    uint64_t f_88; // +0x88
    uint8_t pad_04[0x38]; // +0x90
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_05[0x18]; // +0xd8
    uint64_t f_f0; // +0xf0
};

// Functions
constexpr uint32_t fn_68d820 = 0x68d820u; // size=222 AOB: 48 83 EC 28 48 89 C8 44 89 C1 4C 8B 4A 58 49 39 C9 0F 86 ?? ?? ?? ?? 4C 8B 88 88 00 00 00 49 39
constexpr uint32_t fn_68e100 = 0x68e100u; // size=654 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 44 0F 29 84 24 B0 00 00 00 66 0F 29 BC

} // namespace stalzoner_sdk::sr_anim_graph_machine
