#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\phonograph.rs
namespace stalzoner_sdk::sr_assets_phonograph {

struct Phonograph {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    vec128 f_58; // +0x58
    uint64_t f_68; // +0x68
    uint8_t pad_02[0x8]; // +0x70
    vec128 f_78; // +0x78
    uint8_t pad_03[0x10]; // +0x88
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    vec128 f_a8; // +0xa8
    uint32_t f_b8; // +0xb8
    vec128 f_bc; // +0xbc
    uint8_t pad_04[0xc]; // +0xcc
    uint64_t f_d8; // +0xd8
    uint8_t pad_05[0x38]; // +0xe0
    vec128 f_118; // +0x118
    uint32_t f_128; // +0x128
    uint8_t pad_06[0x16c]; // +0x12c
    uint64_t f_298; // +0x298
    uint8_t pad_07[0xb8]; // +0x2a0
    uint64_t f_358; // +0x358
    vec128 f_360; // +0x360
    vec128 f_370; // +0x370
    vec128 f_380; // +0x380
    vec128 f_390; // +0x390
    vec128 f_3a0; // +0x3a0
    uint8_t pad_08[0x10]; // +0x3b0
    vec128 f_3c0; // +0x3c0
    uint8_t pad_09[0x8]; // +0x3d0
    vec128 f_3d8; // +0x3d8
    uint8_t pad_10[0x8]; // +0x3e8
    vec128 f_3f0; // +0x3f0
    uint8_t pad_11[0x20]; // +0x400
    uint64_t f_420; // +0x420
    uint8_t pad_12[0x18]; // +0x428
    vec128 f_440; // +0x440
    uint8_t pad_13[0x8]; // +0x450
    vec128 f_458; // +0x458
    uint8_t pad_14[0x10]; // +0x468
    vec128 f_478; // +0x478
    vec128 f_488; // +0x488
    vec128 f_498; // +0x498
    vec128 f_4a8; // +0x4a8
    vec128 f_4b8; // +0x4b8
    vec128 f_4c8; // +0x4c8
    vec128 f_4d8; // +0x4d8
    vec128 f_4e8; // +0x4e8
    uint8_t pad_15[0x10]; // +0x4f8
    vec128 f_508; // +0x508
    vec128 f_518; // +0x518
    vec128 f_528; // +0x528
    vec128 f_538; // +0x538
    uint8_t pad_16[0x40]; // +0x548
    uint64_t f_588; // +0x588
    uint64_t f_590; // +0x590
    vec128 f_598; // +0x598
    vec128 f_5a8; // +0x5a8
    uint64_t f_5b8; // +0x5b8
    uint8_t pad_17[0x8]; // +0x5c0
    vec128 f_5c8; // +0x5c8
    vec128 f_5d8; // +0x5d8
    uint32_t f_5e8; // +0x5e8
    uint32_t f_5ec; // +0x5ec
    uint8_t f_5f0; // +0x5f0
    uint8_t f_5f1; // +0x5f1
    uint8_t f_5f2; // +0x5f2
    uint8_t f_5f3; // +0x5f3
    uint8_t f_5f4; // +0x5f4
    uint8_t f_5f5; // +0x5f5
    uint32_t f_5f6; // +0x5f6
    uint8_t f_5fa; // +0x5fa
    uint8_t pad_18[0xe]; // +0x5fb
    vec128 f_609; // +0x609
    uint8_t pad_19[0x30]; // +0x619
    vec128 f_649; // +0x649
    vec128 f_659; // +0x659
    vec128 f_669; // +0x669
    uint8_t pad_20[0x7]; // +0x679
    uint64_t f_680; // +0x680
    uint64_t f_688; // +0x688
    vec128 f_690; // +0x690
    uint8_t pad_21[0x10]; // +0x6a0
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_22[0x20]; // +0x6b8
    uint8_t f_6d8; // +0x6d8
    uint8_t pad_23[0x2b]; // +0x6d9
    uint32_t f_704; // +0x704
    uint8_t pad_24[0x2598]; // +0x708
    uint64_t f_2ca0; // +0x2ca0
    uint64_t f_2ca8; // +0x2ca8
    uint8_t pad_25[0x58]; // +0x2cb0
    uint64_t f_2d08; // +0x2d08
    uint8_t pad_26[0x50]; // +0x2d10
    uint64_t f_2d60; // +0x2d60
    uint64_t f_2d68; // +0x2d68
    uint8_t pad_27[0x8]; // +0x2d70
    uint64_t f_2d78; // +0x2d78
};

// Functions
constexpr uint32_t fn_74bbb0 = 0x74bbb0u; // size=527 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 44 0F 7F 84 24 80 00 00 00 66 0F 7F
constexpr uint32_t fn_74e6d0 = 0x74e6d0u; // size=329 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 44 0F 7F 44 24 50 66 0F 7F 7C 24 40 66 0F 7F
constexpr uint32_t fn_752890 = 0x752890u; // size=253 AOB: 56 57 53 48 83 EC 30 89 54 24 2C 48 83 B9 D8 00 00 00 00 0F 84 ?? ?? ?? ?? 89 D7 48 89 CE 48 81
constexpr uint32_t fn_752990 = 0x752990u; // size=253 AOB: 56 57 53 48 83 EC 30 89 54 24 2C 48 83 B9 A8 00 00 00 00 0F 84 ?? ?? ?? ?? 89 D7 48 89 CE 48 81
constexpr uint32_t fn_752be0 = 0x752be0u; // size=329 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 44 0F 7F 44 24 50 66 0F 7F 7C 24 40 66 0F 7F
constexpr uint32_t fn_752d30 = 0x752d30u; // size=329 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 44 0F 7F 44 24 50 66 0F 7F 7C 24 40 66 0F 7F
constexpr uint32_t fn_752e80 = 0x752e80u; // size=8691 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 03 00 00 66 44 0F 7F 9C 24 00 03 00 00 44 0F 29
constexpr uint32_t fn_316add0 = 0x316add0u; // size=1726 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 B4 24 D0 00 00 00 4C 89 C7 48 89
constexpr uint32_t fn_32aa710 = 0x32aa710u; // size=2553 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 66 44 0F 7F 84 24 90 01 00 00 66 0F 7F
constexpr uint32_t fn_3418840 = 0x3418840u; // size=7786 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 07 00 00 0F 29 BC 24 60 07 00 00 0F 29 B4 24 50

} // namespace stalzoner_sdk::sr_assets_phonograph
