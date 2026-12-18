#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\mod.rs
namespace stalzoner_sdk::sr_render_material_mod {

struct MaterialMod {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x1]; // +0x3
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    uint8_t pad_02[0x4]; // +0xc
    uint32_t f_10; // +0x10
    uint32_t f_14; // +0x14
    uint64_t f_18; // +0x18
    uint32_t f_20; // +0x20
    uint8_t pad_03[0x4]; // +0x24
    uint32_t f_28; // +0x28
    uint8_t pad_04[0x4]; // +0x2c
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint32_t f_38; // +0x38
    uint32_t f_3c; // +0x3c
    uint32_t f_40; // +0x40
    uint32_t f_44; // +0x44
    uint8_t pad_05[0x2]; // +0x48
    uint32_t f_4a; // +0x4a
    uint8_t pad_06[0x9a]; // +0x4e
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint8_t pad_07[0x68]; // +0xf8
    uint64_t f_160; // +0x160
    uint8_t pad_08[0x8]; // +0x168
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint8_t pad_09[0x8]; // +0x180
    uint32_t f_188; // +0x188
    uint8_t pad_10[0x34]; // +0x18c
    uint32_t f_1c0; // +0x1c0
    uint8_t pad_11[0x25c]; // +0x1c4
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    uint8_t pad_12[0xc68]; // +0x430
    uint64_t f_1098; // +0x1098
    uint64_t f_10a0; // +0x10a0
    uint8_t pad_13[0xc78]; // +0x10a8
    uint64_t f_1d20; // +0x1d20
    uint64_t f_1d28; // +0x1d28
    uint8_t pad_14[0x260]; // +0x1d30
    uint64_t f_1f90; // +0x1f90
    uint64_t f_1f98; // +0x1f98
    uint8_t pad_15[0x930]; // +0x1fa0
    uint64_t f_28d0; // +0x28d0
    uint64_t f_28d8; // +0x28d8
    uint8_t pad_16[0x350]; // +0x28e0
    uint64_t f_2c30; // +0x2c30
    uint8_t pad_17[0x10]; // +0x2c38
    uint32_t f_2c48; // +0x2c48
    uint32_t f_2c4c; // +0x2c4c
};

// Functions
constexpr uint32_t fn_3ad3b60 = 0x3ad3b60u; // size=3466 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 4C 89 C7 31 C0 4D 39 C8 0F 83 71 0B 00

} // namespace stalzoner_sdk::sr_render_material_mod
