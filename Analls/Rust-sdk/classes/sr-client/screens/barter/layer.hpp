#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\barter\layer.rs
namespace stalzoner_sdk::sr_client_screens_barter_layer {

struct ScreensBarterLayer {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x1]; // +0x3
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x4]; // +0x60
    vec128 f_64; // +0x64
    uint32_t f_74; // +0x74
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_03[0x8]; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_04[0x8]; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_05[0x30]; // +0x108
    uint64_t f_138; // +0x138
    uint8_t pad_06[0x10]; // +0x140
    uint64_t f_150; // +0x150
    uint8_t pad_07[0x4]; // +0x158
    uint32_t f_15c; // +0x15c
    uint32_t f_160; // +0x160
    uint8_t pad_08[0x14]; // +0x164
    uint32_t f_178; // +0x178
    uint32_t f_17c; // +0x17c
    uint8_t pad_09[0x4]; // +0x180
    uint32_t f_184; // +0x184
    uint8_t pad_10[0xc]; // +0x188
    uint32_t f_194; // +0x194
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_11[0x14]; // +0x1a8
    uint32_t f_1bc; // +0x1bc
    uint32_t f_1c0; // +0x1c0
    uint8_t pad_12[0x8]; // +0x1c4
    uint32_t f_1cc; // +0x1cc
    uint32_t f_1d0; // +0x1d0
    uint32_t f_1d4; // +0x1d4
    uint32_t f_1d8; // +0x1d8
    uint32_t f_1dc; // +0x1dc
    uint32_t f_1e0; // +0x1e0
    uint32_t f_1e4; // +0x1e4
    uint8_t pad_13[0x34]; // +0x1e8
    uint32_t f_21c; // +0x21c
    uint32_t f_220; // +0x220
    uint8_t pad_14[0xb]; // +0x224
    uint8_t f_22f; // +0x22f
    uint8_t pad_15[0xb0]; // +0x230
    vec128 f_2e0; // +0x2e0
    uint8_t pad_16[0x30]; // +0x2f0
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_17[0x8]; // +0x328
    double f_330; // +0x330
    uint8_t pad_18[0x8]; // +0x338
    uint64_t f_340; // +0x340
    uint8_t pad_19[0x8]; // +0x348
    uint64_t f_350; // +0x350
    uint32_t f_358; // +0x358
    uint32_t f_35c; // +0x35c
    uint32_t f_360; // +0x360
    uint8_t pad_20[0x3c]; // +0x364
    uint64_t f_3a0; // +0x3a0
    uint8_t pad_21[0x18]; // +0x3a8
    uint64_t f_3c0; // +0x3c0
    uint64_t f_3c8; // +0x3c8
    uint64_t f_3d0; // +0x3d0
    uint8_t pad_22[0x130]; // +0x3d8
    uint32_t f_508; // +0x508
    uint32_t f_50c; // +0x50c
    uint8_t pad_23[0xc]; // +0x510
    uint32_t f_51c; // +0x51c
    uint32_t f_520; // +0x520
    uint8_t pad_24[0x24]; // +0x524
    uint64_t f_548; // +0x548
    uint64_t f_550; // +0x550
    uint8_t pad_25[0x8]; // +0x558
    uint64_t f_560; // +0x560
    uint64_t f_568; // +0x568
    uint8_t pad_26[0x8]; // +0x570
    uint64_t f_578; // +0x578
    uint64_t f_580; // +0x580
    uint8_t pad_27[0x8]; // +0x588
    uint64_t f_590; // +0x590
    uint64_t f_598; // +0x598
    uint8_t pad_28[0x8]; // +0x5a0
    uint64_t f_5a8; // +0x5a8
    uint64_t f_5b0; // +0x5b0
    uint8_t pad_29[0x8]; // +0x5b8
    uint64_t f_5c0; // +0x5c0
    uint64_t f_5c8; // +0x5c8
    uint8_t pad_30[0x4]; // +0x5d0
    uint32_t f_5d4; // +0x5d4
    uint64_t f_5d8; // +0x5d8
    uint64_t f_5e0; // +0x5e0
    uint8_t pad_31[0x4]; // +0x5e8
    uint32_t f_5ec; // +0x5ec
    uint32_t f_5f0; // +0x5f0
    uint32_t f_5f4; // +0x5f4
    uint32_t f_5f8; // +0x5f8
    uint64_t f_5fc; // +0x5fc
    uint32_t f_604; // +0x604
    uint64_t f_608; // +0x608
    uint8_t pad_32[0x4]; // +0x610
    uint32_t f_614; // +0x614
    uint32_t f_618; // +0x618
    uint32_t f_61c; // +0x61c
    uint32_t f_620; // +0x620
    uint8_t pad_33[0xd4c]; // +0x624
    uint32_t f_1370; // +0x1370
    uint32_t f_1374; // +0x1374
    uint32_t f_1378; // +0x1378
    uint32_t f_137c; // +0x137c
    uint8_t pad_34[0x8]; // +0x1380
    uint64_t f_1388; // +0x1388
};

// Functions
constexpr uint32_t fn_18c11c0 = 0x18c11c0u; // size=501 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 48 89 D6 45 89 C6 48 8B 52 20 4C 39 F2
constexpr uint32_t fn_19ef4f0 = 0x19ef4f0u; // size=1174 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 4C 8B 81 80 00 00 00 4D 85 C0 0F 84 4D
constexpr uint32_t fn_20cd420 = 0x20cd420u; // size=796 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 0F 29 7C 24 70 0F 29 74 24 60 4C 8B B9
constexpr uint32_t fn_21ab780 = 0x21ab780u; // size=981 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 48 89 D6 48 8B 79 38 48 85 FF 0F 84 42
constexpr uint32_t fn_21abb60 = 0x21abb60u; // size=7170 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 04 00 00 44 0F 29 BC 24 10 04 00 00 44 0F 29 B4
constexpr uint32_t fn_21c00c0 = 0x21c00c0u; // size=4029 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 0F B6 02 3C 01 41 0F 94 C2 44 8B 4A 20
constexpr uint32_t fn_21e2e10 = 0x21e2e10u; // size=44 AOB: 48 83 EC 28 48 8B 81 D8 05 00 00 48 83 78 10 00 75 0C C6 80 2C 02 00 00 01 48 83 C4 28 C3 48 8D
constexpr uint32_t fn_21e2e50 = 0x21e2e50u; // size=2428 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 0F 29 74 24 70 4C 8B B9 D8 05 00 00 49
constexpr uint32_t fn_21e37d0 = 0x21e37d0u; // size=4629 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 0F 29 74 24 70 4D 89 C4 49 89 D6 48 89
constexpr uint32_t fn_21e49f0 = 0x21e49f0u; // size=207 AOB: 56 57 48 83 EC 28 48 89 CE C7 81 E8 ?? ?? ?? ?? 00 00 00 8B 91 20 03 00 00 44 8B 81 24 03 00 00
constexpr uint32_t fn_21e4ac0 = 0x21e4ac0u; // size=115 AOB: 48 83 EC 28 48 89 91 50 03 00 00 48 89 91 40 03 00 00 80 B9 28 06 00 00 01 75 39 48 83 B9 C0 03
constexpr uint32_t fn_21e4b40 = 0x21e4b40u; // size=620 AOB: 56 57 53 48 83 EC 20 44 0F B6 1D C5 36 BF 02 45 84 DB 89 91 08 06 00 00 44 89 81 0C 06 00 00 0F
constexpr uint32_t fn_21e4dd0 = 0x21e4dd0u; // size=53 AOB: 48 83 EC 28 48 8B 81 D8 05 00 00 48 B9 FF FF FF FF FF FF FF 7F 48 39 48 10 73 0C 0F B6 80 2D 02

} // namespace stalzoner_sdk::sr_client_screens_barter_layer
