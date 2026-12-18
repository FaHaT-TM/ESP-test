#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\dmz2026\hud.rs
namespace stalzoner_sdk::sr_client_screens_dmz2026_hud {

struct ScreensDmz2026Hud {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x1]; // +0xe
    uint32_t f_f; // +0xf
    uint8_t pad_02[0x5]; // +0x13
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint8_t pad_03[0x10]; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint8_t pad_04[0x28]; // +0x60
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_05[0xf8]; // +0x98
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint8_t pad_06[0x8]; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_07[0x18]; // +0x1b0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_08[0x50]; // +0x1d8
    uint64_t f_228; // +0x228
    uint8_t pad_09[0x18]; // +0x230
    uint64_t f_248; // +0x248
    uint8_t pad_10[0x10]; // +0x250
    uint32_t f_260; // +0x260
    uint8_t pad_11[0x4]; // +0x264
    uint32_t f_268; // +0x268
    float f_26c; // +0x26c
    uint32_t f_270; // +0x270
    uint32_t f_274; // +0x274
    uint64_t f_278; // +0x278
    uint64_t f_280; // +0x280
    uint64_t f_288; // +0x288
    uint8_t pad_12[0x20]; // +0x290
    uint64_t f_2b0; // +0x2b0
    uint64_t f_2b8; // +0x2b8
    vec128 f_2c0; // +0x2c0
    uint8_t f_2d0; // +0x2d0
    uint8_t pad_13[0x3]; // +0x2d1
    uint32_t f_2d4; // +0x2d4
    uint32_t f_2d8; // +0x2d8
    uint8_t f_2dc; // +0x2dc
    uint8_t f_2dd; // +0x2dd
    uint8_t f_2de; // +0x2de
    uint8_t f_2df; // +0x2df
    uint8_t f_2e0; // +0x2e0
    uint8_t pad_14[0x17]; // +0x2e1
    uint64_t f_2f8; // +0x2f8
    uint8_t f_300; // +0x300
    uint8_t pad_15[0x1f]; // +0x301
    uint64_t f_320; // +0x320
    uint64_t f_328; // +0x328
    uint8_t pad_16[0x38]; // +0x330
    double f_368; // +0x368
    uint8_t pad_17[0x8]; // +0x370
    vec128 f_378; // +0x378
    uint8_t pad_18[0x80]; // +0x388
    uint64_t f_408; // +0x408
    uint64_t f_410; // +0x410
    uint8_t pad_19[0x8]; // +0x418
    uint64_t f_420; // +0x420
    uint8_t pad_20[0x250]; // +0x428
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_21[0x8]; // +0x688
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_22[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_23[0x100]; // +0x6b8
    uint64_t f_7b8; // +0x7b8
    uint8_t pad_24[0xc]; // +0x7c0
    uint64_t f_7cc; // +0x7cc
    uint8_t pad_25[0x24]; // +0x7d4
    uint64_t f_7f8; // +0x7f8
    vec128 f_800; // +0x800
    uint64_t f_810; // +0x810
    vec128 f_818; // +0x818
    uint64_t f_828; // +0x828
    vec128 f_830; // +0x830
    uint64_t f_840; // +0x840
    vec128 f_848; // +0x848
    uint64_t f_858; // +0x858
    vec128 f_860; // +0x860
    uint8_t f_870; // +0x870
    uint8_t pad_26[0x98f]; // +0x871
    uint64_t f_1200; // +0x1200
    uint8_t pad_27[0x40]; // +0x1208
    uint64_t f_1248; // +0x1248
    uint64_t f_1250; // +0x1250
    uint8_t pad_28[0xb40]; // +0x1258
    uint64_t f_1d98; // +0x1d98
    uint8_t pad_29[0x850]; // +0x1da0
    uint64_t f_25f0; // +0x25f0
    uint64_t f_25f8; // +0x25f8
    uint8_t pad_30[0x7b0]; // +0x2600
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_31[0x430]; // +0x2db8
    uint64_t f_31e8; // +0x31e8
    uint8_t pad_32[0xd38]; // +0x31f0
    uint64_t f_3f28; // +0x3f28
    uint64_t f_3f30; // +0x3f30
};

// Functions
constexpr uint32_t fn_265ab90 = 0x265ab90u; // size=2257 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 66 0F 7F BC 24 A0 00 00 00 0F 29 B4 24
constexpr uint32_t fn_265b470 = 0x265b470u; // size=10336 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 40 11
constexpr uint32_t fn_28ca860 = 0x28ca860u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3D 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_28ca910 = 0x28ca910u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3D 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_dmz2026_hud
