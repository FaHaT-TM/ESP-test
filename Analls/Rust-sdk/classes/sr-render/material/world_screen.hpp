#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\world_screen.rs
namespace stalzoner_sdk::sr_render_material_world_screen {

struct MaterialWorldScreen {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_03[0x28]; // +0x70
    uint64_t f_98; // +0x98
    uint8_t pad_04[0x8]; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_05[0x30]; // +0xb0
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint8_t pad_06[0x84]; // +0x100
    uint32_t f_184; // +0x184
    uint8_t pad_07[0x68]; // +0x188
    uint64_t f_1f0; // +0x1f0
    uint8_t pad_08[0x50]; // +0x1f8
    uint64_t f_248; // +0x248
    uint64_t f_250; // +0x250
    uint8_t pad_09[0x20]; // +0x258
    uint64_t f_278; // +0x278
    uint32_t f_280; // +0x280
    uint8_t pad_10[0xe4]; // +0x284
    uint64_t f_368; // +0x368
    uint64_t f_370; // +0x370
    uint64_t f_378; // +0x378
    uint8_t pad_11[0x20]; // +0x380
    uint64_t f_3a0; // +0x3a0
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_12[0x10]; // +0x3b8
    uint64_t f_3c8; // +0x3c8
    uint8_t pad_13[0x68]; // +0x3d0
    uint64_t f_438; // +0x438
    uint64_t f_440; // +0x440
    uint64_t f_448; // +0x448
    uint64_t f_450; // +0x450
    uint64_t f_458; // +0x458
    uint64_t f_460; // +0x460
    uint8_t pad_14[0x50]; // +0x468
    uint64_t f_4b8; // +0x4b8
    uint64_t f_4c0; // +0x4c0
    uint8_t pad_15[0x18]; // +0x4c8
    uint64_t f_4e0; // +0x4e0
    uint64_t f_4e8; // +0x4e8
    uint8_t pad_16[0x38]; // +0x4f0
    uint64_t f_528; // +0x528
    uint64_t f_530; // +0x530
    uint8_t pad_17[0x20]; // +0x538
    uint64_t f_558; // +0x558
    uint64_t f_560; // +0x560
    uint8_t pad_18[0x8]; // +0x568
    uint64_t f_570; // +0x570
    uint64_t f_578; // +0x578
    uint8_t pad_19[0x8]; // +0x580
    uint64_t f_588; // +0x588
    uint64_t f_590; // +0x590
    uint8_t pad_20[0x8]; // +0x598
    uint64_t f_5a0; // +0x5a0
    uint64_t f_5a8; // +0x5a8
    uint8_t pad_21[0x8]; // +0x5b0
    uint64_t f_5b8; // +0x5b8
    uint64_t f_5c0; // +0x5c0
    uint8_t pad_22[0x8]; // +0x5c8
    uint64_t f_5d0; // +0x5d0
    uint64_t f_5d8; // +0x5d8
    uint8_t pad_23[0x80]; // +0x5e0
    uint64_t f_660; // +0x660
    uint64_t f_668; // +0x668
    uint8_t pad_24[0x18]; // +0x670
    uint64_t f_688; // +0x688
    uint8_t pad_25[0x150]; // +0x690
    uint64_t f_7e0; // +0x7e0
    uint32_t f_7e8; // +0x7e8
    uint32_t f_7ec; // +0x7ec
    uint8_t pad_26[0x2]; // +0x7f0
    uint8_t f_7f2; // +0x7f2
};

// Functions
constexpr uint32_t fn_3ba77d0 = 0x3ba77d0u; // size=8787 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 03 00 00 0F 29 BC 24 30 03 00 00 66 0F 7F B4 24

} // namespace stalzoner_sdk::sr_render_material_world_screen
