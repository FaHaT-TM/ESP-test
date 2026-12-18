#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clan_tournament\grids.rs
namespace stalzoner_sdk::sr_client_screens_clan_tournament_grids {

struct ScreensClanTournamentGrids {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x5
    uint64_t f_6; // +0x6
    uint32_t f_e; // +0xe
    uint8_t pad_02[0x2]; // +0x12
    uint32_t f_14; // +0x14
    uint32_t f_18; // +0x18
    uint8_t pad_03[0x4]; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint8_t pad_04[0x8]; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    vec128 f_88; // +0x88
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_05[0x40]; // +0x118
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint8_t pad_06[0x10]; // +0x170
    uint64_t f_180; // +0x180
    uint8_t pad_07[0x8]; // +0x188
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_08[0x8]; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_09[0x8]; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_10[0x4]; // +0x1d8
    vec128 f_1dc; // +0x1dc
    vec128 f_1ec; // +0x1ec
    vec128 f_1fc; // +0x1fc
    uint32_t f_20c; // +0x20c
    uint8_t pad_11[0x38]; // +0x210
    uint64_t f_248; // +0x248
    uint64_t f_250; // +0x250
    uint8_t pad_12[0xc0]; // +0x258
    uint64_t f_318; // +0x318
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_13[0x18]; // +0x328
    uint64_t f_340; // +0x340
    uint8_t pad_14[0x8]; // +0x348
    uint64_t f_350; // +0x350
    uint8_t pad_15[0x4]; // +0x358
    uint32_t f_35c; // +0x35c
    uint32_t f_360; // +0x360
    uint8_t pad_16[0x18]; // +0x364
    float f_37c; // +0x37c
    uint8_t pad_17[0x80]; // +0x380
    uint64_t f_400; // +0x400
    uint64_t f_408; // +0x408
    uint8_t pad_18[0x170]; // +0x410
    uint64_t f_580; // +0x580
    uint64_t f_588; // +0x588
    uint8_t pad_19[0x28]; // +0x590
    uint32_t f_5b8; // +0x5b8
    uint8_t pad_20[0x14]; // +0x5bc
    uint64_t f_5d0; // +0x5d0
    uint8_t pad_21[0x50]; // +0x5d8
    uint64_t f_628; // +0x628
    uint64_t f_630; // +0x630
    uint8_t pad_22[0x8]; // +0x638
    uint64_t f_640; // +0x640
    uint8_t pad_23[0x48]; // +0x648
    uint32_t f_690; // +0x690
    uint8_t pad_24[0x26fc]; // +0x694
    uint64_t f_2d90; // +0x2d90
};

// Functions
constexpr uint32_t fn_c79f70 = 0xc79f70u; // size=696 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 58 02 00 00 0F 29 B4 24 40 02 00 00 81 7A 20 00 00 2A 76 41
constexpr uint32_t fn_fb7240 = 0xfb7240u; // size=23671 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 3B 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 C0 3B
constexpr uint32_t fn_fe4e70 = 0xfe4e70u; // size=10167 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 21 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 9C 24 50 21
constexpr uint32_t fn_fe7fd0 = 0xfe7fd0u; // size=4587 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 B0 18
constexpr uint32_t fn_fe9330 = 0xfe9330u; // size=5808 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 60 18 00
constexpr uint32_t fn_fea9e0 = 0xfea9e0u; // size=3330 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 44 0F 29 BC 24 60 01 00 00 44 0F 29 B4
constexpr uint32_t fn_febab0 = 0xfebab0u; // size=56892 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 51 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 E0 51
constexpr uint32_t fn_ff98f0 = 0xff98f0u; // size=28357 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 44 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 60 44
constexpr uint32_t fn_10007c0 = 0x10007c0u; // size=368 AOB: 41 56 56 57 53 48 81 EC 88 02 00 00 4C 89 CE 48 89 D3 48 89 CF 4C 8B B4 24 D0 02 00 00 48 8B 84
constexpr uint32_t fn_1147110 = 0x1147110u; // size=110 AOB: 56 48 81 EC 40 02 00 00 48 83 79 10 00 75 51 48 89 CE 48 C7 41 10 FF FF FF FF 48 83 C1 20 41 0F
constexpr uint32_t fn_119f790 = 0x119f790u; // size=110 AOB: 56 48 81 EC 40 02 00 00 48 8B 31 48 83 7E 10 00 75 4E 48 C7 46 10 FF FF FF FF 48 8D 4E 20 41 0F
constexpr uint32_t fn_1b6d050 = 0x1b6d050u; // size=156 AOB: 56 57 48 81 EC 48 02 00 00 48 89 CE 8B 91 20 03 00 00 44 8B 81 24 03 00 00 E8 ?? ?? ?? ?? 48 C7
constexpr uint32_t fn_1d93ee0 = 0x1d93ee0u; // size=725 AOB: 41 57 41 56 56 57 55 53 48 81 EC 68 02 00 00 48 8B 84 24 C0 02 00 00 80 38 00 74 04 31 C0 EB 42

} // namespace stalzoner_sdk::sr_client_screens_clan_tournament_grids
