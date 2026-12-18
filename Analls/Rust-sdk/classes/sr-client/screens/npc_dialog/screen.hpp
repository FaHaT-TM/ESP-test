#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\npc_dialog\screen.rs
namespace stalzoner_sdk::sr_client_screens_npc_dialog_screen {

struct ScreensNpcDialogScreen {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_02[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_03[0x1]; // +0x58
    vec128 f_59; // +0x59
    uint8_t pad_04[0xf]; // +0x69
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_05[0x114]; // +0xa8
    vec128 f_1bc; // +0x1bc
    uint8_t pad_06[0x2c]; // +0x1cc
    uint32_t f_1f8; // +0x1f8
    uint32_t f_1fc; // +0x1fc
    uint8_t pad_07[0x30]; // +0x200
    uint64_t f_230; // +0x230
    uint64_t f_238; // +0x238
    uint8_t pad_08[0x20]; // +0x240
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint8_t pad_09[0x20]; // +0x270
    uint32_t f_290; // +0x290
    uint8_t pad_10[0x8]; // +0x294
    uint32_t f_29c; // +0x29c
    uint8_t pad_11[0x38]; // +0x2a0
    uint64_t f_2d8; // +0x2d8
    uint64_t f_2e0; // +0x2e0
    uint8_t pad_12[0x10]; // +0x2e8
    uint64_t f_2f8; // +0x2f8
    uint8_t pad_13[0x90]; // +0x300
    uint64_t f_390; // +0x390
    uint8_t pad_14[0x8]; // +0x398
    uint64_t f_3a0; // +0x3a0
    uint8_t pad_15[0x8]; // +0x3a8
    uint32_t f_3b0; // +0x3b0
    uint8_t pad_16[0x4bc]; // +0x3b4
    uint64_t f_870; // +0x870
    uint8_t pad_17[0x48]; // +0x878
    vec128 f_8c0; // +0x8c0
    uint8_t pad_18[0x8]; // +0x8d0
    vec128 f_8d8; // +0x8d8
    uint8_t pad_19[0x8]; // +0x8e8
    vec128 f_8f0; // +0x8f0
    uint8_t pad_20[0x8]; // +0x900
    vec128 f_908; // +0x908
    uint8_t pad_21[0x8]; // +0x918
    vec128 f_920; // +0x920
    uint8_t pad_22[0x8]; // +0x930
    vec128 f_938; // +0x938
    uint8_t pad_23[0x18]; // +0x948
    uint64_t f_960; // +0x960
    uint64_t f_968; // +0x968
    uint8_t pad_24[0x18]; // +0x970
    uint64_t f_988; // +0x988
    uint64_t f_990; // +0x990
    uint64_t f_998; // +0x998
    uint8_t pad_25[0x8]; // +0x9a0
    uint64_t f_9a8; // +0x9a8
    uint64_t f_9b0; // +0x9b0
    uint8_t pad_26[0x8]; // +0x9b8
    uint32_t f_9c0; // +0x9c0
    uint32_t f_9c4; // +0x9c4
    uint32_t f_9c8; // +0x9c8
    uint8_t pad_27[0x8]; // +0x9cc
    uint32_t f_9d4; // +0x9d4
    uint32_t f_9d8; // +0x9d8
    uint32_t f_9dc; // +0x9dc
    uint32_t f_9e0; // +0x9e0
    uint32_t f_9e4; // +0x9e4
    uint32_t f_9e8; // +0x9e8
    uint8_t pad_28[0x4]; // +0x9ec
    float f_9f0; // +0x9f0
    uint8_t pad_29[0x4]; // +0x9f4
    uint32_t f_9f8; // +0x9f8
    uint8_t pad_30[0xc]; // +0x9fc
    uint64_t f_a08; // +0xa08
    uint64_t f_a10; // +0xa10
    uint8_t pad_31[0x8]; // +0xa18
    uint64_t f_a20; // +0xa20
    uint64_t f_a28; // +0xa28
    uint8_t pad_32[0x8]; // +0xa30
    uint64_t f_a38; // +0xa38
    uint64_t f_a40; // +0xa40
    uint8_t pad_33[0x10]; // +0xa48
    uint32_t f_a58; // +0xa58
    uint32_t f_a5c; // +0xa5c
    uint32_t f_a60; // +0xa60
    uint8_t pad_34[0xc]; // +0xa64
    uint64_t f_a70; // +0xa70
    uint32_t f_a78; // +0xa78
    uint32_t f_a7c; // +0xa7c
    uint32_t f_a80; // +0xa80
    uint8_t pad_35[0x4]; // +0xa84
    uint32_t f_a88; // +0xa88
    uint32_t f_a8c; // +0xa8c
    uint64_t f_a90; // +0xa90
    uint64_t f_a98; // +0xa98
    uint64_t f_aa0; // +0xaa0
    uint32_t f_aa8; // +0xaa8
    uint32_t f_aac; // +0xaac
    uint64_t f_ab0; // +0xab0
    uint64_t f_ab8; // +0xab8
    uint32_t f_ac0; // +0xac0
    uint32_t f_ac4; // +0xac4
    uint32_t f_ac8; // +0xac8
    uint64_t f_acc; // +0xacc
    uint32_t f_ad4; // +0xad4
    float f_ad8; // +0xad8
    float f_adc; // +0xadc
    float f_ae0; // +0xae0
    float f_ae4; // +0xae4
    uint32_t f_ae8; // +0xae8
    uint8_t pad_36[0x4]; // +0xaec
    uint64_t f_af0; // +0xaf0
};

// Functions
constexpr uint32_t fn_2917440 = 0x2917440u; // size=610 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 05 00 00 48 8B 31 48 8B 41 08 4C 8B 02 4C 8B 4A
constexpr uint32_t fn_2b786e0 = 0x2b786e0u; // size=1460 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 03 00 00 66 0F 7F B4 24 40 03 00 00 4C 89 44 24
constexpr uint32_t fn_2b78ca0 = 0x2b78ca0u; // size=339 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 44 0F 7F 44 24 50 66 0F 7F 7C 24 40 66 0F 7F
constexpr uint32_t fn_2b78e00 = 0x2b78e00u; // size=569 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 44 0F 7F 44 24 50 66 0F 7F 7C 24 40 66 0F 7F
constexpr uint32_t fn_2c6acf0 = 0x2c6acf0u; // size=3965 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 03 00 00 44 0F 29 BC 24 00 03 00 00 66 44 0F 7F
constexpr uint32_t fn_2c6bc70 = 0x2c6bc70u; // size=859 AOB: 56 57 55 53 48 83 EC 28 48 83 B9 88 09 00 00 FF 0F 84 ?? ?? ?? ?? 83 B9 C0 09 00 00 01 0F 85 55
constexpr uint32_t fn_2c6bfd0 = 0x2c6bfd0u; // size=478 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 40 0F 29 7C 24 30 0F 29 74 24 20 48 83 B9 88 09 00 00 FF
constexpr uint32_t fn_2c6c1b0 = 0x2c6c1b0u; // size=539 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 18 05 00 00 48 B8 FF FF FF FF FF FF FF 7F 48 39 42 10 0F 83
constexpr uint32_t fn_2c6c3d0 = 0x2c6c3d0u; // size=1967 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 48 89 CE 8B 89 A8 0A 00 00 44 8B 96 AC
constexpr uint32_t fn_2d10b60 = 0x2d10b60u; // size=453 AOB: 56 57 53 48 83 EC 30 0F 29 74 24 20 48 89 CE 4C 89 81 B8 0A 00 00 48 8B 81 98 0A 00 00 48 B9 FF
constexpr uint32_t fn_2d10d30 = 0x2d10d30u; // size=14586 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 05 00 00 44 0F 29 BC 24 80 05 00 00 44 0F 29 B4
constexpr uint32_t fn_2d14630 = 0x2d14630u; // size=1447 AOB: 56 57 53 48 83 EC 20 0F B6 02 48 83 F8 04 0F 87 ?? ?? ?? ?? 4C 8D 05 ?? ?? ?? ?? 49 63 04 80 4C
constexpr uint32_t fn_2d555f0 = 0x2d555f0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 68 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_npc_dialog_screen
