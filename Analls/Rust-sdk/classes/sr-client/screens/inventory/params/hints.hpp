#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\params\hints.rs
namespace stalzoner_sdk::sr_client_screens_inventory_params_hints {

struct ScreensInventoryParamsHints {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    float f_30; // +0x30
    uint8_t pad_02[0x4]; // +0x34
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    uint64_t f_88; // +0x88
    uint8_t f_90; // +0x90
    uint8_t pad_03[0x7]; // +0x91
    uint32_t f_98; // +0x98
    uint8_t f_9c; // +0x9c
    uint8_t f_9d; // +0x9d
    uint8_t pad_04[0x12a]; // +0x9e
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_05[0x138]; // +0x1d0
    uint64_t f_308; // +0x308
    uint64_t f_310; // +0x310
    uint8_t pad_06[0x48]; // +0x318
    vec128 f_360; // +0x360
    uint32_t f_370; // +0x370
    vec128 f_374; // +0x374
    vec128 f_384; // +0x384
    uint8_t pad_07[0x14]; // +0x394
    uint64_t f_3a8; // +0x3a8
    uint8_t pad_08[0x10]; // +0x3b0
    uint64_t f_3c0; // +0x3c0
    uint64_t f_3c8; // +0x3c8
    uint8_t pad_09[0x8]; // +0x3d0
    uint64_t f_3d8; // +0x3d8
    uint8_t pad_10[0x10]; // +0x3e0
    uint64_t f_3f0; // +0x3f0
    uint8_t pad_11[0x118]; // +0x3f8
    uint64_t f_510; // +0x510
    uint8_t pad_12[0x60]; // +0x518
    uint64_t f_578; // +0x578
    uint8_t pad_13[0x110]; // +0x580
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_14[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_15[0x140]; // +0x6b8
    uint32_t f_7f8; // +0x7f8
    uint8_t pad_16[0xbc]; // +0x7fc
    uint64_t f_8b8; // +0x8b8
    uint8_t pad_17[0x8]; // +0x8c0
    uint64_t f_8c8; // +0x8c8
    uint64_t f_8d0; // +0x8d0
    uint8_t pad_18[0x8]; // +0x8d8
    uint64_t f_8e0; // +0x8e0
    uint64_t f_8e8; // +0x8e8
    uint64_t f_8f0; // +0x8f0
    uint64_t f_8f8; // +0x8f8
    uint8_t pad_19[0x28]; // +0x900
    uint64_t f_928; // +0x928
    uint64_t f_930; // +0x930
    vec128 f_938; // +0x938
    uint8_t pad_20[0x8]; // +0x948
    uint64_t f_950; // +0x950
    uint8_t pad_21[0x10]; // +0x958
    uint64_t f_968; // +0x968
    uint8_t pad_22[0x78]; // +0x970
    uint64_t f_9e8; // +0x9e8
    uint32_t f_9f0; // +0x9f0
    uint8_t pad_23[0x4]; // +0x9f4
    uint64_t f_9f8; // +0x9f8
    uint64_t f_a00; // +0xa00
    uint64_t f_a08; // +0xa08
    uint8_t pad_24[0x8]; // +0xa10
    uint64_t f_a18; // +0xa18
    uint64_t f_a20; // +0xa20
    uint64_t f_a28; // +0xa28
    uint64_t f_a30; // +0xa30
    uint8_t pad_25[0x8]; // +0xa38
    uint32_t f_a40; // +0xa40
    uint8_t pad_26[0x14]; // +0xa44
    uint64_t f_a58; // +0xa58
    uint8_t pad_27[0x10]; // +0xa60
    uint64_t f_a70; // +0xa70
    uint64_t f_a78; // +0xa78
    uint64_t f_a80; // +0xa80
    uint64_t f_a88; // +0xa88
    uint8_t f_a90; // +0xa90
    uint8_t pad_28[0xf]; // +0xa91
    uint64_t f_aa0; // +0xaa0
    uint64_t f_aa8; // +0xaa8
    uint8_t pad_29[0x20]; // +0xab0
    uint64_t f_ad0; // +0xad0
    uint64_t f_ad8; // +0xad8
    uint8_t pad_30[0x20]; // +0xae0
    uint64_t f_b00; // +0xb00
    uint64_t f_b08; // +0xb08
    uint8_t pad_31[0x16c]; // +0xb10
    float f_c7c; // +0xc7c
    uint32_t f_c80; // +0xc80
    uint8_t pad_32[0x33c]; // +0xc84
    uint64_t f_fc0; // +0xfc0
    uint8_t pad_33[0x310]; // +0xfc8
    uint64_t f_12d8; // +0x12d8
    uint8_t pad_34[0x8]; // +0x12e0
    uint64_t f_12e8; // +0x12e8
    uint8_t pad_35[0x8]; // +0x12f0
    uint32_t f_12f8; // +0x12f8
    uint32_t f_12fc; // +0x12fc
    uint8_t pad_36[0x60]; // +0x1300
    uint32_t f_1360; // +0x1360
    uint32_t f_1364; // +0x1364
    uint8_t pad_37[0x40]; // +0x1368
    vec128 f_13a8; // +0x13a8
    uint8_t pad_38[0x3c]; // +0x13b8
    uint32_t f_13f4; // +0x13f4
    uint32_t f_13f8; // +0x13f8
    uint8_t pad_39[0x1994]; // +0x13fc
    uint64_t f_2d90; // +0x2d90
};

// Functions
constexpr uint32_t fn_180c0e0 = 0x180c0e0u; // size=895 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 44 0F 29 8C 24 F0 00 00 00 44 0F 29 84
constexpr uint32_t fn_180c570 = 0x180c570u; // size=7919 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 03 00 00 44 0F 29 8C 24 00 03 00 00 44 0F 29 84
constexpr uint32_t fn_18116e0 = 0x18116e0u; // size=5176 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 08 00 00 4D 89 C6 48 89 CE 4C 89 4C 24 40 49 8B

} // namespace stalzoner_sdk::sr_client_screens_inventory_params_hints
