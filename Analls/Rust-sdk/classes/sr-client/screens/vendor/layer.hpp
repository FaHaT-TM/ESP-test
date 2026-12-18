#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\vendor\layer.rs
namespace stalzoner_sdk::sr_client_screens_vendor_layer {

struct ScreensVendorLayer {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint32_t f_2; // +0x2
    uint32_t f_6; // +0x6
    uint8_t pad_01[0x6]; // +0xa
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x7]; // +0x38
    uint32_t f_3f; // +0x3f
    uint8_t pad_03[0x5]; // +0x43
    uint64_t f_48; // +0x48
    uint8_t pad_04[0x8]; // +0x50
    uint64_t f_58; // +0x58
    vec128 f_60; // +0x60
    uint8_t pad_05[0x10]; // +0x70
    uint32_t f_80; // +0x80
    uint32_t f_84; // +0x84
    uint32_t f_88; // +0x88
    uint32_t f_8c; // +0x8c
    uint8_t pad_06[0x10]; // +0x90
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_07[0x8]; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint8_t pad_08[0x8]; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_09[0x8]; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    double f_f8; // +0xf8
    uint32_t f_100; // +0x100
    uint8_t pad_10[0xc]; // +0x104
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint32_t f_130; // +0x130
    uint32_t f_134; // +0x134
    uint32_t f_138; // +0x138
    uint32_t f_13c; // +0x13c
    uint8_t pad_11[0x10]; // +0x140
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint32_t f_160; // +0x160
    uint32_t f_164; // +0x164
    uint32_t f_168; // +0x168
    uint32_t f_16c; // +0x16c
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint8_t pad_12[0x8]; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_13[0x8]; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_14[0x40]; // +0x1b0
    vec128 f_1f0; // +0x1f0
    uint8_t pad_15[0x10]; // +0x200
    uint32_t f_210; // +0x210
    uint32_t f_214; // +0x214
    uint32_t f_218; // +0x218
    uint32_t f_21c; // +0x21c
    uint8_t pad_16[0x18]; // +0x220
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_17[0x38]; // +0x248
    uint64_t f_280; // +0x280
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
    uint8_t pad_18[0x1c]; // +0x298
    vec128 f_2b4; // +0x2b4
    uint8_t pad_19[0x1c]; // +0x2c4
    vec128 f_2e0; // +0x2e0
    uint8_t pad_20[0x30]; // +0x2f0
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_21[0x18]; // +0x328
    uint64_t f_340; // +0x340
    uint8_t pad_22[0x8]; // +0x348
    uint64_t f_350; // +0x350
    uint8_t pad_23[0x1e0]; // +0x358
    vec128 f_538; // +0x538
    uint8_t pad_24[0x8]; // +0x548
    vec128 f_550; // +0x550
    uint8_t pad_25[0x8]; // +0x560
    vec128 f_568; // +0x568
    uint8_t pad_26[0x8]; // +0x578
    vec128 f_580; // +0x580
    uint8_t pad_27[0x8]; // +0x590
    vec128 f_598; // +0x598
    uint8_t pad_28[0x8]; // +0x5a8
    vec128 f_5b0; // +0x5b0
    uint8_t pad_29[0x8]; // +0x5c0
    vec128 f_5c8; // +0x5c8
    uint8_t pad_30[0x4]; // +0x5d8
    vec128 f_5dc; // +0x5dc
    uint8_t pad_31[0x4]; // +0x5ec
    uint32_t f_5f0; // +0x5f0
    uint32_t f_5f4; // +0x5f4
    uint64_t f_5f8; // +0x5f8
    uint64_t f_600; // +0x600
    vec128 f_608; // +0x608
    vec128 f_618; // +0x618
    vec128 f_628; // +0x628
    vec128 f_638; // +0x638
    uint8_t pad_32[0x4]; // +0x648
    uint32_t f_64c; // +0x64c
    uint32_t f_650; // +0x650
    uint8_t pad_33[0x8]; // +0x654
    uint64_t f_65c; // +0x65c
    uint8_t pad_34[0xc9c]; // +0x664
    uint64_t f_1300; // +0x1300
    uint8_t pad_35[0x8]; // +0x1308
    uint32_t f_1310; // +0x1310
    uint32_t f_1314; // +0x1314
    uint8_t pad_36[0x60]; // +0x1318
    uint32_t f_1378; // +0x1378
    uint32_t f_137c; // +0x137c
    uint8_t pad_37[0xad]; // +0x1380
    uint8_t f_142d; // +0x142d
    uint8_t pad_38[0x1982]; // +0x142e
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_20c8b00 = 0x20c8b00u; // size=1037 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC B0 05 00 00 0F 29 B4 24 A0 05 00 00 4C 89 CF 4C 89 C3 49
constexpr uint32_t fn_2113660 = 0x2113660u; // size=417 AOB: 41 56 56 57 53 48 81 EC A8 00 00 00 0F 29 B4 24 90 00 00 00 4D 89 C6 48 89 D7 48 89 CE F3 0F 10
constexpr uint32_t fn_2113810 = 0x2113810u; // size=2385 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 89 CF 48 C7 44 24 30 00 00 00 00 48
constexpr uint32_t fn_2176a10 = 0x2176a10u; // size=15782 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 28 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F B4 24 A0
constexpr uint32_t fn_217a7c0 = 0x217a7c0u; // size=495 AOB: 41 56 56 57 53 48 83 EC 28 0F B6 02 3C 01 0F 85 ?? ?? ?? ?? 81 7A 20 10 00 00 5E 75 7D 8B 42 18
constexpr uint32_t fn_21db4b0 = 0x21db4b0u; // size=1286 AOB: 56 57 53 48 81 EC C0 00 00 00 66 44 0F 7F BC 24 B0 00 00 00 66 44 0F 7F B4 24 A0 00 00 00 66 44
constexpr uint32_t fn_21db9c0 = 0x21db9c0u; // size=8691 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 BC 24 D0 02 00 00 44 0F 29 B4
constexpr uint32_t fn_21ddc30 = 0x21ddc30u; // size=3377 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 66 44 0F 7F BC 24 70 01 00 00 66 44 0F
constexpr uint32_t fn_21de970 = 0x21de970u; // size=78 AOB: 56 48 83 EC 20 48 89 CE 8B 91 20 03 00 00 44 8B 81 24 03 00 00 E8 ?? ?? ?? ?? 48 C7 86 88 01 00
constexpr uint32_t fn_21de9c0 = 0x21de9c0u; // size=67 AOB: 56 48 83 EC 20 48 89 CE 48 89 91 50 03 00 00 48 89 91 40 03 00 00 E8 ?? ?? ?? ?? 48 8B 8E 00 06
constexpr uint32_t fn_21dea70 = 0x21dea70u; // size=61 AOB: 56 48 83 EC 20 48 89 CE E8 ?? ?? ?? ?? 48 89 F1 E8 ?? ?? ?? ?? 48 8B 8E 00 06 00 00 48 83 79 10

} // namespace stalzoner_sdk::sr_client_screens_vendor_layer
