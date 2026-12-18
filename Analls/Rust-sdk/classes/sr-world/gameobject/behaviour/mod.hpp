#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\behaviour\mod.rs
namespace stalzoner_sdk::sr_world_gameobject_behaviour_mod {

struct GameobjectBehaviourMod {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x5
    uint64_t f_6; // +0x6
    uint8_t pad_02[0x1]; // +0xe
    uint8_t f_f; // +0xf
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
    uint32_t f_60; // +0x60
    uint8_t f_64; // +0x64
    uint8_t f_65; // +0x65
    uint8_t pad_03[0x2]; // +0x66
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    uint8_t pad_04[0x28]; // +0x88
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_05[0x18]; // +0xc0
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_06[0x10]; // +0x118
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_07[0x18]; // +0x138
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint8_t pad_08[0x60]; // +0x160
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_09[0x8]; // +0x1d0
    vec128 f_1d8; // +0x1d8
    vec128 f_1e8; // +0x1e8
    vec128 f_1f8; // +0x1f8
    uint8_t pad_10[0x8]; // +0x208
    uint64_t f_210; // +0x210
    uint64_t f_218; // +0x218
    uint64_t f_220; // +0x220
    uint8_t pad_11[0x4]; // +0x228
    vec128 f_22c; // +0x22c
    uint8_t pad_12[0x34]; // +0x23c
    uint32_t f_270; // +0x270
    uint8_t pad_13[0x30]; // +0x274
    float f_2a4; // +0x2a4
    uint8_t pad_14[0x58]; // +0x2a8
    uint64_t f_300; // +0x300
    uint8_t pad_15[0x60]; // +0x308
    vec128 f_368; // +0x368
    uint64_t f_378; // +0x378
    uint8_t pad_16[0x18]; // +0x380
    vec128 f_398; // +0x398
    double f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_17[0x10]; // +0x3b8
    uint64_t f_3c8; // +0x3c8
    uint64_t f_3d0; // +0x3d0
    float f_3d8; // +0x3d8
    float f_3dc; // +0x3dc
    float f_3e0; // +0x3e0
    uint8_t pad_18[0x24]; // +0x3e4
    vec128 f_408; // +0x408
    uint8_t pad_19[0x18]; // +0x418
    vec128 f_430; // +0x430
    double f_440; // +0x440
    vec128 f_448; // +0x448
    double f_458; // +0x458
    uint8_t pad_20[0xb4]; // +0x460
    uint32_t f_514; // +0x514
    uint8_t pad_21[0x4]; // +0x518
    uint32_t f_51c; // +0x51c
    uint8_t pad_22[0x38]; // +0x520
    vec128 f_558; // +0x558
    uint8_t pad_23[0x110]; // +0x568
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_24[0x8]; // +0x688
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_25[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_26[0xfc]; // +0x6b8
    float f_7b4; // +0x7b4
    uint8_t pad_27[0x8]; // +0x7b8
    float f_7c0; // +0x7c0
    float f_7c4; // +0x7c4
    uint8_t pad_28[0x21]; // +0x7c8
    uint8_t f_7e9; // +0x7e9
    uint8_t pad_29[0x9e]; // +0x7ea
    vec128 f_888; // +0x888
    double f_898; // +0x898
    uint8_t pad_30[0x78]; // +0x8a0
    uint64_t f_918; // +0x918
    uint8_t pad_31[0x118]; // +0x920
    uint64_t f_a38; // +0xa38
    uint8_t pad_32[0x8]; // +0xa40
    uint64_t f_a48; // +0xa48
    uint8_t pad_33[0x8]; // +0xa50
    uint64_t f_a58; // +0xa58
    uint8_t pad_34[0x8]; // +0xa60
    uint64_t f_a68; // +0xa68
    uint8_t pad_35[0x500]; // +0xa70
    uint64_t f_f70; // +0xf70
    uint64_t f_f78; // +0xf78
    uint8_t pad_36[0x8]; // +0xf80
    uint64_t f_f88; // +0xf88
    uint64_t f_f90; // +0xf90
    uint8_t pad_37[0x158]; // +0xf98
    uint64_t f_10f0; // +0x10f0
    uint64_t f_10f8; // +0x10f8
    uint8_t pad_38[0x270]; // +0x1100
    uint64_t f_1370; // +0x1370
    uint8_t pad_39[0x8]; // +0x1378
    uint64_t f_1380; // +0x1380
    uint8_t pad_40[0x38]; // +0x1388
    float f_13c0; // +0x13c0
    uint8_t pad_41[0x93c]; // +0x13c4
    uint64_t f_1d00; // +0x1d00
    uint32_t f_1d08; // +0x1d08
    uint8_t pad_42[0x80c]; // +0x1d0c
    uint64_t f_2518; // +0x2518
    uint8_t pad_43[0x40]; // +0x2520
    uint64_t f_2560; // +0x2560
    uint64_t f_2568; // +0x2568
    uint8_t pad_44[0x960]; // +0x2570
    uint64_t f_2ed0; // +0x2ed0
    uint64_t f_2ed8; // +0x2ed8
    uint8_t pad_45[0x18]; // +0x2ee0
    uint64_t f_2ef8; // +0x2ef8
    uint8_t pad_46[0x7f8]; // +0x2f00
    uint64_t f_36f8; // +0x36f8
    uint64_t f_3700; // +0x3700
    uint8_t pad_47[0x8]; // +0x3708
    uint64_t f_3710; // +0x3710
    uint8_t pad_48[0x1f0]; // +0x3718
    uint64_t f_3908; // +0x3908
    uint64_t f_3910; // +0x3910
    uint8_t pad_49[0x18]; // +0x3918
    uint64_t f_3930; // +0x3930
};

// Heap globals
constexpr uint32_t g_ptr_4dd8490 = 0x4dd8490u; // val=0x1cab36b5d00 xrefs=111

// Functions
constexpr uint32_t fn_9fe300 = 0x9fe300u; // size=6703 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 0A 00 00 48 89 D7 48 89 CE 49 8B 40 08 49 8B 48
constexpr uint32_t fn_a14fa0 = 0xa14fa0u; // size=4522 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 66 44 0F 29 AC 24 20 02 00 00 44 0F 29
constexpr uint32_t fn_a16150 = 0xa16150u; // size=5002 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 66 44 0F 29 AC 24 30 02 00 00 44 0F 29
constexpr uint32_t fn_a393e0 = 0xa393e0u; // size=359 AOB: 41 56 56 57 53 48 83 EC 28 48 89 D6 48 89 CF 48 8B 59 40 4C 8B B3 38 0A 00 00 8B 05 90 A3 37 04
constexpr uint32_t fn_a39700 = 0xa39700u; // size=2210 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 44 0F 29 8C 24 F0 00 00 00 44 0F 29 84
constexpr uint32_t fn_a42b30 = 0xa42b30u; // size=1203 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 70 48 89 D7 48 89 CE 45 84 C9 0F 85 ?? ?? ?? ?? 41 80 B8
constexpr uint32_t fn_bdfef0 = 0xbdfef0u; // size=797 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 0F 29 BC 24 A0 00 00 00 0F 29 B4 24 90
constexpr uint32_t fn_bf4830 = 0xbf4830u; // size=3644 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 44 0F 29 A4 24 40 02 00 00 66 44 0F 29
constexpr uint32_t fn_bfc7b0 = 0xbfc7b0u; // size=809 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 50 83 B9 00 FB 00 00 02 0F 84 ?? ?? ?? ?? 4C 89 CF 4C
constexpr uint32_t fn_c3d310 = 0xc3d310u; // size=1511 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 66 44 0F 7F BC 24 B0 00 00 00 66 44 0F
constexpr uint32_t fn_c3e090 = 0xc3e090u; // size=1259 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 89 D3 8B 82 14 05 00 00 49 8B 50 10
constexpr uint32_t fn_cde6c0 = 0xcde6c0u; // size=356 AOB: 41 56 56 57 55 53 48 83 EC 60 83 B9 00 FB 00 00 02 0F 84 ?? ?? ?? ?? 49 89 CE 48 8B 32 48 8B 7A
constexpr uint32_t fn_22f0920 = 0x22f0920u; // size=1940 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 66 0F 7F BC 24 F0 00 00 00 0F 29 B4 24

} // namespace stalzoner_sdk::sr_world_gameobject_behaviour_mod
