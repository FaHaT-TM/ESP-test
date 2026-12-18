#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pda\hud.rs
namespace stalzoner_sdk::sr_client_screens_pda_hud {

struct ScreensPdaHud {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    vec128 f_4; // +0x4
    vec128 f_14; // +0x14
    uint8_t pad_02[0x4]; // +0x24
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x10]; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_04[0x38]; // +0x58
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_05[0x30]; // +0xa0
    vec128 f_d0; // +0xd0
    uint8_t pad_06[0x10]; // +0xe0
    vec128 f_f0; // +0xf0
    uint8_t pad_07[0x90]; // +0x100
    uint32_t f_190; // +0x190
    uint8_t pad_08[0x1c]; // +0x194
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_09[0x38]; // +0x1b8
    uint64_t f_1f0; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint8_t pad_10[0x8]; // +0x200
    uint64_t f_208; // +0x208
    uint8_t pad_11[0x58]; // +0x210
    vec128 f_268; // +0x268
    uint8_t pad_12[0x58]; // +0x278
    uint64_t f_2d0; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint8_t pad_13[0x408]; // +0x2e0
    uint64_t f_6e8; // +0x6e8
    uint64_t f_6f0; // +0x6f0
    uint8_t pad_14[0x8]; // +0x6f8
    uint64_t f_700; // +0x700
    uint64_t f_708; // +0x708
    uint8_t pad_15[0x8]; // +0x710
    uint64_t f_718; // +0x718
    uint64_t f_720; // +0x720
    uint8_t pad_16[0x8]; // +0x728
    uint64_t f_730; // +0x730
    uint64_t f_738; // +0x738
    uint8_t pad_17[0x18]; // +0x740
    uint64_t f_758; // +0x758
    uint64_t f_760; // +0x760
    uint64_t f_768; // +0x768
    uint8_t pad_18[0x130]; // +0x770
    vec128 f_8a0; // +0x8a0
    uint8_t pad_19[0x8]; // +0x8b0
    uint64_t f_8b8; // +0x8b8
    uint8_t pad_20[0x28]; // +0x8c0
    vec128 f_8e8; // +0x8e8
    uint8_t pad_21[0x8]; // +0x8f8
    uint64_t f_900; // +0x900
    uint64_t f_908; // +0x908
    uint8_t pad_22[0x8]; // +0x910
    uint64_t f_918; // +0x918
    uint64_t f_920; // +0x920
    uint8_t pad_23[0x28]; // +0x928
    uint64_t f_950; // +0x950
    uint8_t pad_24[0xb0]; // +0x958
    uint64_t f_a08; // +0xa08
    uint64_t f_a10; // +0xa10
    uint8_t pad_25[0x50]; // +0xa18
    uint64_t f_a68; // +0xa68
    uint64_t f_a70; // +0xa70
    uint8_t pad_26[0x2d0]; // +0xa78
    uint64_t f_d48; // +0xd48
    uint8_t pad_27[0x20]; // +0xd50
    uint64_t f_d70; // +0xd70
    uint8_t pad_28[0x48]; // +0xd78
    uint64_t f_dc0; // +0xdc0
    uint8_t pad_29[0x414]; // +0xdc8
    uint64_t f_11dc; // +0x11dc
};

// Functions
constexpr uint32_t fn_a2d690 = 0xa2d690u; // size=1163 AOB: 41 57 41 56 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 8C 24 D0 00 00 00 44 0F 29 84 24 C0 00 00
constexpr uint32_t fn_b9eee0 = 0xb9eee0u; // size=11540 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 03 00 00 66 44 0F 29 BC 24 10 03 00 00 44 0F 29
constexpr uint32_t fn_c13d90 = 0xc13d90u; // size=1121 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 4D 89 CA 48 8B 84 24 20 01 00 00 41 B9
constexpr uint32_t fn_cd5e70 = 0xcd5e70u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 38 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_pda_hud
