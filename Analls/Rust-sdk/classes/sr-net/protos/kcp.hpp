#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-net\src\protos\kcp.rs
namespace stalzoner_sdk::sr_net_protos_kcp {

struct ProtosKcp {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    vec128 f_8; // +0x8
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_01[0x8]; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_02[0x8]; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_03[0x8]; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint8_t pad_04[0x8]; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_05[0x10]; // +0x120
    uint64_t f_130; // +0x130
    uint32_t f_138; // +0x138
    uint8_t pad_06[0x44]; // +0x13c
    uint64_t f_180; // +0x180
    uint32_t f_188; // +0x188
    uint32_t f_18c; // +0x18c
    uint8_t pad_07[0xc]; // +0x190
    uint32_t f_19c; // +0x19c
    uint32_t f_1a0; // +0x1a0
    uint32_t f_1a4; // +0x1a4
    uint32_t f_1a8; // +0x1a8
    uint32_t f_1ac; // +0x1ac
    uint32_t f_1b0; // +0x1b0
    uint8_t pad_08[0x4]; // +0x1b4
    uint32_t f_1b8; // +0x1b8
    uint32_t f_1bc; // +0x1bc
    uint8_t pad_09[0x4]; // +0x1c0
    uint32_t f_1c4; // +0x1c4
    uint8_t pad_10[0x4]; // +0x1c8
    uint32_t f_1cc; // +0x1cc
    uint32_t f_1d0; // +0x1d0
    uint8_t pad_11[0x4]; // +0x1d4
    uint32_t f_1d8; // +0x1d8
    uint8_t pad_12[0x4]; // +0x1dc
    uint32_t f_1e0; // +0x1e0
    uint32_t f_1e4; // +0x1e4
    uint32_t f_1e8; // +0x1e8
    uint32_t f_1ec; // +0x1ec
    uint32_t f_1f0; // +0x1f0
    uint32_t f_1f4; // +0x1f4
    uint32_t f_1f8; // +0x1f8
    uint32_t f_1fc; // +0x1fc
    uint8_t pad_13[0x4]; // +0x200
    uint32_t f_204; // +0x204
    uint8_t pad_14[0x8]; // +0x208
    uint32_t f_210; // +0x210
    uint32_t f_214; // +0x214
    uint32_t f_218; // +0x218
    uint32_t f_21c; // +0x21c
    uint32_t f_220; // +0x220
    uint32_t f_224; // +0x224
};

// Functions
constexpr uint32_t fn_392daa0 = 0x392daa0u; // size=1184 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 89 D7 49 89 CC 80 BA DC 01 00 00 02
constexpr uint32_t fn_392df40 = 0x392df40u; // size=434 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 4C 8B 89 80 00 00 00 48 8B 81 88 00 00 00 4C 39
constexpr uint32_t fn_392e620 = 0x392e620u; // size=1056 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 0F 29 B4 24 80 00 00 00 4C 89 C6 48 89
constexpr uint32_t fn_392ea40 = 0x392ea40u; // size=4362 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 4C 89 44 24 38 48 89 CE 89 91 04 02 00
constexpr uint32_t fn_392fb50 = 0x392fb50u; // size=4229 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 66 0F 7F BC 24 80 01 00 00 0F 29 B4 24

} // namespace stalzoner_sdk::sr_net_protos_kcp
