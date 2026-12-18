#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\collider.rs
namespace stalzoner_sdk::sr_world_gameobject_collider {

struct GameobjectCollider {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint8_t f_3; // +0x3
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    double f_58; // +0x58
    uint8_t pad_02[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_03[0x8]; // +0x70
    double f_78; // +0x78
    uint64_t f_80; // +0x80
    vec128 f_88; // +0x88
    vec128 f_98; // +0x98
    uint8_t pad_04[0x8]; // +0xa8
    double f_b0; // +0xb0
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_05[0x10]; // +0x118
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_06[0x8]; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint8_t pad_07[0x5]; // +0x150
    uint8_t f_155; // +0x155
    uint8_t pad_08[0x9]; // +0x156
    uint8_t f_15f; // +0x15f
    uint8_t pad_09[0x50]; // +0x160
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_10[0x20]; // +0x1c8
    vec128 f_1e8; // +0x1e8
    uint8_t pad_11[0x18]; // +0x1f8
    uint64_t f_210; // +0x210
    uint64_t f_218; // +0x218
    uint64_t f_220; // +0x220
    uint8_t pad_12[0x40]; // +0x228
    uint32_t f_268; // +0x268
    uint8_t pad_13[0x5c]; // +0x26c
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_14[0x90]; // +0x2d8
    vec128 f_368; // +0x368
    double f_378; // +0x378
    uint8_t pad_15[0x58]; // +0x380
    double f_3d8; // +0x3d8
    float f_3e0; // +0x3e0
    uint8_t pad_16[0x4]; // +0x3e4
    double f_3e8; // +0x3e8
    float f_3f0; // +0x3f0
    uint8_t pad_17[0x4]; // +0x3f4
    vec128 f_3f8; // +0x3f8
    double f_408; // +0x408
    float f_410; // +0x410
    uint8_t pad_18[0x8c]; // +0x414
    uint64_t f_4a0; // +0x4a0
    uint8_t pad_19[0x48]; // +0x4a8
    uint64_t f_4f0; // +0x4f0
    uint32_t f_4f8; // +0x4f8
    uint8_t pad_20[0x4]; // +0x4fc
    uint64_t f_500; // +0x500
    uint32_t f_508; // +0x508
    uint8_t pad_21[0x8]; // +0x50c
    uint32_t f_514; // +0x514
    uint32_t f_518; // +0x518
    uint8_t pad_22[0x51c]; // +0x51c
    uint64_t f_a38; // +0xa38
    uint8_t pad_23[0x1ad8]; // +0xa40
    uint64_t f_2518; // +0x2518
};

// Functions
constexpr uint32_t fn_a50440 = 0xa50440u; // size=1364 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 44 0F 29 BC 24 30 01 00 00 44 0F 29 B4
constexpr uint32_t fn_18dba60 = 0x18dba60u; // size=4094 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 44 0F 29 BC 24 B0 01 00 00 44 0F 29 B4
constexpr uint32_t fn_305fd10 = 0x305fd10u; // size=4013 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 44 0F 29 BC 24 70 02 00 00 44 0F 29 B4
constexpr uint32_t fn_3060cc0 = 0x3060cc0u; // size=4013 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 44 0F 29 BC 24 70 02 00 00 44 0F 29 B4
constexpr uint32_t fn_3061c70 = 0x3061c70u; // size=4013 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 44 0F 29 BC 24 70 02 00 00 44 0F 29 B4
constexpr uint32_t fn_3062c20 = 0x3062c20u; // size=4013 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 44 0F 29 BC 24 70 02 00 00 44 0F 29 B4
constexpr uint32_t fn_3063bd0 = 0x3063bd0u; // size=4013 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 44 0F 29 BC 24 70 02 00 00 44 0F 29 B4
constexpr uint32_t fn_3064b80 = 0x3064b80u; // size=4013 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 44 0F 29 BC 24 70 02 00 00 44 0F 29 B4
constexpr uint32_t fn_3065b30 = 0x3065b30u; // size=4013 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 44 0F 29 BC 24 70 02 00 00 44 0F 29 B4
constexpr uint32_t fn_3066ae0 = 0x3066ae0u; // size=4013 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 44 0F 29 BC 24 70 02 00 00 44 0F 29 B4
constexpr uint32_t fn_3067a90 = 0x3067a90u; // size=4013 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 44 0F 29 BC 24 70 02 00 00 44 0F 29 B4
constexpr uint32_t fn_3068a40 = 0x3068a40u; // size=4013 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 44 0F 29 BC 24 70 02 00 00 44 0F 29 B4
constexpr uint32_t fn_30699f0 = 0x30699f0u; // size=4013 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 44 0F 29 BC 24 70 02 00 00 44 0F 29 B4
constexpr uint32_t fn_3c69460 = 0x3c69460u; // size=42 AOB: 48 83 EC 28 4C 8B 41 10 48 8B 51 18 4C 39 C2 77 09 48 8B 41 08 48 83 C4 28 C3 4C 8D 0D 9F B6 F3
constexpr uint32_t fn_3c6b2f0 = 0x3c6b2f0u; // size=1173 AOB: 56 57 53 48 81 EC F0 00 00 00 44 0F 29 BC 24 E0 00 00 00 44 0F 29 B4 24 D0 00 00 00 44 0F 29 AC
constexpr uint32_t fn_3c8e1f0 = 0x3c8e1f0u; // size=2024 AOB: 56 48 81 EC C0 01 00 00 66 44 0F 29 BC 24 B0 01 00 00 66 44 0F 29 B4 24 A0 01 00 00 66 44 0F 29

} // namespace stalzoner_sdk::sr_world_gameobject_collider
