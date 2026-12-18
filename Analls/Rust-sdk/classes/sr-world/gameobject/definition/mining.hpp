#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\definition\mining.rs
namespace stalzoner_sdk::sr_world_gameobject_definition_mining {

struct GameobjectDefinitionMining {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x2]; // +0xb
    uint64_t f_d; // +0xd
    uint8_t f_15; // +0x15
    uint32_t f_16; // +0x16
    uint8_t pad_02[0x6]; // +0x1a
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_05[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_06[0x10]; // +0x88
    uint64_t f_98; // +0x98
    uint8_t pad_07[0x10]; // +0xa0
    uint64_t f_b0; // +0xb0
    uint8_t pad_08[0x10]; // +0xb8
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_09[0x8]; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    vec128 f_100; // +0x100
    uint64_t f_110; // +0x110
    uint8_t pad_10[0x8]; // +0x118
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint8_t pad_11[0x8]; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint8_t pad_12[0x8]; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_13[0x8]; // +0x190
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_14[0x8]; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_15[0x8]; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_16[0x8]; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint8_t pad_17[0x20]; // +0x1f0
    uint64_t f_210; // +0x210
    uint8_t pad_18[0x10]; // +0x218
    uint64_t f_228; // +0x228
    uint32_t f_230; // +0x230
    uint8_t pad_19[0x4]; // +0x234
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_20[0x8]; // +0x248
    uint32_t f_250; // +0x250
    uint8_t pad_21[0xc]; // +0x254
    uint64_t f_260; // +0x260
    uint8_t pad_22[0x8]; // +0x268
    uint64_t f_270; // +0x270
    uint8_t pad_23[0x10]; // +0x278
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
};

// Functions
constexpr uint32_t fn_3c65010 = 0x3c65010u; // size=9622 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 7F B4 24 D0 08 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_world_gameobject_definition_mining
