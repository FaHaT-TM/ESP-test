#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\episodes\popup.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup {

struct ScreensEventHubEpisodesPopup {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x3]; // +0xd
    uint32_t f_10; // +0x10
    uint32_t f_14; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    vec128 f_78; // +0x78
    uint64_t f_88; // +0x88
    uint8_t pad_02[0x8]; // +0x90
    vec128 f_98; // +0x98
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_03[0x1c]; // +0x108
    uint64_t f_124; // +0x124
    uint32_t f_12c; // +0x12c
    uint64_t f_130; // +0x130
    uint8_t pad_04[0x18]; // +0x138
    uint64_t f_150; // +0x150
    uint8_t pad_05[0x10]; // +0x158
    uint64_t f_168; // +0x168
    uint8_t pad_06[0x10]; // +0x170
    uint64_t f_180; // +0x180
    uint32_t f_188; // +0x188
    uint32_t f_18c; // +0x18c
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_07[0x8]; // +0x1e8
    uint64_t f_1f0; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint32_t f_200; // +0x200
    uint8_t pad_08[0x4]; // +0x204
    vec128 f_208; // +0x208
    vec128 f_218; // +0x218
    uint64_t f_228; // +0x228
    uint8_t pad_09[0x8]; // +0x230
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint64_t f_248; // +0x248
    uint8_t pad_10[0x8]; // +0x250
    uint64_t f_258; // +0x258
    uint8_t pad_11[0x10]; // +0x260
    uint64_t f_270; // +0x270
    uint64_t f_278; // +0x278
    uint64_t f_280; // +0x280
    uint8_t pad_12[0x18]; // +0x288
    uint64_t f_2a0; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint64_t f_2b8; // +0x2b8
    uint64_t f_2c0; // +0x2c0
    vec128 f_2c8; // +0x2c8
    vec128 f_2d8; // +0x2d8
    uint32_t f_2e8; // +0x2e8
    uint8_t pad_13[0x6]; // +0x2ec
    uint32_t f_2f2; // +0x2f2
    uint8_t f_2f6; // +0x2f6
    uint8_t pad_14[0x9]; // +0x2f7
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_15[0x8]; // +0x310
    uint64_t f_318; // +0x318
    uint8_t pad_16[0x8]; // +0x320
    uint32_t f_328; // +0x328
    uint32_t f_32c; // +0x32c
    uint8_t pad_17[0x20]; // +0x330
    uint64_t f_350; // +0x350
    uint64_t f_358; // +0x358
    uint8_t pad_18[0x358]; // +0x360
    vec128 f_6b8; // +0x6b8
    uint8_t pad_19[0x8]; // +0x6c8
    vec128 f_6d0; // +0x6d0
    uint8_t pad_20[0x8]; // +0x6e0
    vec128 f_6e8; // +0x6e8
    uint8_t pad_21[0x8]; // +0x6f8
    vec128 f_700; // +0x700
    uint8_t pad_22[0x8]; // +0x710
    vec128 f_718; // +0x718
    uint8_t pad_23[0x8]; // +0x728
    vec128 f_730; // +0x730
    uint8_t pad_24[0x8]; // +0x740
    vec128 f_748; // +0x748
    uint8_t pad_25[0x8]; // +0x758
    vec128 f_760; // +0x760
    uint8_t pad_26[0x8]; // +0x770
    vec128 f_778; // +0x778
    uint8_t pad_27[0x8]; // +0x788
    vec128 f_790; // +0x790
    uint8_t pad_28[0x28]; // +0x7a0
    double f_7c8; // +0x7c8
    uint8_t pad_29[0x2]; // +0x7d0
    uint8_t f_7d2; // +0x7d2
    uint8_t pad_30[0x2]; // +0x7d3
    uint8_t f_7d5; // +0x7d5
    uint64_t f_7d6; // +0x7d6
    uint8_t pad_31[0x25b2]; // +0x7de
    uint64_t f_2d90; // +0x2d90
    uint8_t pad_32[0x18]; // +0x2d98
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1a6af80 = 0x1a6af80u; // size=537 AOB: 56 57 53 48 83 EC 20 48 89 CE 48 B8 FE FF FF FF FF FF FF 7F 48 8B 8A C0 01 00 00 49 89 C8 49 83
constexpr uint32_t fn_1c68830 = 0x1c68830u; // size=350 AOB: 41 56 56 57 53 48 83 EC 28 48 89 CE 80 FA 01 75 35 B9 10 00 00 00 BA 01 00 00 00 E8 ?? ?? ?? ??
constexpr uint32_t fn_1d5f4c0 = 0x1d5f4c0u; // size=534 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 78 02 00 00 48 B8 0C 00 00 00 00 00 00 80 48 39 81 C0 01 00
constexpr uint32_t fn_1d608d0 = 0x1d608d0u; // size=1452 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 66 44 0F 7F 84 24 90 02 00 00 66 0F 7F
constexpr uint32_t fn_1d62560 = 0x1d62560u; // size=475 AOB: 56 57 53 48 81 EC 70 02 00 00 0F 29 B4 24 60 02 00 00 48 B8 07 00 00 00 00 00 00 80 48 39 81 C0
constexpr uint32_t fn_1d62740 = 0x1d62740u; // size=1133 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 48 83 B9 B8 02 00 00 00 0F 84 19 04 00
constexpr uint32_t fn_1d6b480 = 0x1d6b480u; // size=882 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 4C 89 C6 4C 8B B1 E0 01 00 00 49 8B 46
constexpr uint32_t fn_1d6e810 = 0x1d6e810u; // size=17128 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 20 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 B0
constexpr uint32_t fn_1d72f80 = 0x1d72f80u; // size=417 AOB: 41 56 56 57 53 48 81 EC 48 02 00 00 88 91 F5 02 00 00 C7 81 D8 02 00 00 FF FF FF FF 48 C7 41 40
constexpr uint32_t fn_1d73e40 = 0x1d73e40u; // size=24131 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 26 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 A4 24 60 26
constexpr uint32_t fn_1d7dad0 = 0x1d7dad0u; // size=351 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 0F 29 B4 24 40 02 00 00 48 83 B9 C0 01
constexpr uint32_t fn_1d7e380 = 0x1d7e380u; // size=391 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 0F 29 B4 24 40 02 00 00 48 8B 81 C0 01
constexpr uint32_t fn_1d80750 = 0x1d80750u; // size=4340 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 0D 00 00 4C 89 CD 49 89 D4 48 89 4C 24 38 48 8B
constexpr uint32_t fn_1da7c00 = 0x1da7c00u; // size=3337 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 06 00 00 0F 29 BC 24 A0 06 00 00 0F 29 B4 24 90
constexpr uint32_t fn_1da8910 = 0x1da8910u; // size=1241 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 06 00 00 48 89 CE 0F 28 84 24 A0 06 00 00 49 BF
constexpr uint32_t fn_1da8df0 = 0x1da8df0u; // size=1724 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 CE 48 89 54 24 58 4C 89 44 24 60
constexpr uint32_t fn_1da95e0 = 0x1da95e0u; // size=628 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 49 89 D6 48 89 CE 48 8D B9 C0 01 00 00 48 8D 15
constexpr uint32_t fn_1da9860 = 0x1da9860u; // size=1266 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 05 00 00 48 89 CE 48 89 54 24 40 4C 89 44 24 50
constexpr uint32_t fn_1dd0a90 = 0x1dd0a90u; // size=126 AOB: 56 48 81 EC 40 02 00 00 48 83 79 10 00 75 61 48 89 CE 48 C7 41 10 FF FF FF FF 48 83 C1 20 48 B8
constexpr uint32_t fn_1dd0b10 = 0x1dd0b10u; // size=112 AOB: 56 48 81 EC 40 02 00 00 48 8B B1 E0 01 00 00 48 83 7E 10 00 75 4C 48 C7 46 10 FF FF FF FF 48 8D
constexpr uint32_t fn_1dd0b80 = 0x1dd0b80u; // size=1317 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 40 02 00 00 48 89 D7 48 89 CE 48 8D 99 C0 01 00 00 48
constexpr uint32_t fn_1ee4680 = 0x1ee4680u; // size=15256 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 D7 48 89 CE 41
constexpr uint32_t fn_1ee8220 = 0x1ee8220u; // size=718 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 49 BC FF FF FF FF FF FF FF 7F 48 8B 99 E0 01 00
constexpr uint32_t fn_1ee89a0 = 0x1ee89a0u; // size=6865 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 03 00 00 66 44 0F 7F 84 24 20 03 00 00 66 0F 7F
constexpr uint32_t fn_1eea480 = 0x1eea480u; // size=4798 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 04 00 00 4C 89 C5 49 89 D6 48 89 CE 48 8B 81 C0
constexpr uint32_t fn_1ef1220 = 0x1ef1220u; // size=814 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 48 89 CE 80 B9 F1 02 00 00 00 74 50 48
constexpr uint32_t fn_2e64220 = 0x2e64220u; // size=2235 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 0D 00 00 66 0F 7F B4 24 80 0D 00 00 4C 89 4C 24

} // namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup
