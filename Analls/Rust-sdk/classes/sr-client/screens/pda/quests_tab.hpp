#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pda\quests_tab.rs
namespace stalzoner_sdk::sr_client_screens_pda_quests_tab {

struct ScreensPdaQuestsTab {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x3]; // +0x3
    uint64_t f_6; // +0x6
    uint8_t pad_02[0x1]; // +0xe
    uint32_t f_f; // +0xf
    uint8_t pad_03[0x5]; // +0x13
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint64_t f_38; // +0x38
    uint8_t pad_04[0x8]; // +0x40
    uint32_t f_48; // +0x48
    uint32_t f_4c; // +0x4c
    uint32_t f_50; // +0x50
    uint8_t pad_05[0xc]; // +0x54
    uint64_t f_60; // +0x60
    uint8_t pad_06[0x38]; // +0x68
    uint64_t f_a0; // +0xa0
    uint8_t pad_07[0x18]; // +0xa8
    float f_c0; // +0xc0
    float f_c4; // +0xc4
    uint8_t pad_08[0x10]; // +0xc8
    float f_d8; // +0xd8
    uint8_t pad_09[0xa4]; // +0xdc
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_10[0x18]; // +0x190
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_11[0x7f8]; // +0x1b0
    uint64_t f_9a8; // +0x9a8
    uint64_t f_9b0; // +0x9b0
    uint8_t pad_12[0x348]; // +0x9b8
    double f_d00; // +0xd00
    double f_d08; // +0xd08
    uint8_t pad_13[0x40]; // +0xd10
    uint64_t f_d50; // +0xd50
    uint8_t pad_14[0x18]; // +0xd58
    double f_d70; // +0xd70
    uint8_t pad_15[0x8]; // +0xd78
    vec128 f_d80; // +0xd80
    float f_d90; // +0xd90
    float f_d94; // +0xd94
    uint8_t pad_16[0x10]; // +0xd98
    float f_da8; // +0xda8
    uint8_t pad_17[0x14]; // +0xdac
    uint64_t f_dc0; // +0xdc0
    uint64_t f_dc8; // +0xdc8
    uint8_t pad_18[0x20]; // +0xdd0
    uint64_t f_df0; // +0xdf0
    uint64_t f_df8; // +0xdf8
    uint64_t f_e00; // +0xe00
    uint8_t pad_19[0x8c]; // +0xe08
    uint32_t f_e94; // +0xe94
    uint8_t pad_20[0x98]; // +0xe98
    uint64_t f_f30; // +0xf30
    uint64_t f_f38; // +0xf38
    uint64_t f_f40; // +0xf40
    uint64_t f_f48; // +0xf48
    uint8_t f_f50; // +0xf50
    uint8_t pad_21[0x7]; // +0xf51
    uint64_t f_f58; // +0xf58
    uint8_t pad_22[0x8]; // +0xf60
    uint64_t f_f68; // +0xf68
    uint64_t f_f70; // +0xf70
    uint64_t f_f78; // +0xf78
    uint64_t f_f80; // +0xf80
    uint64_t f_f88; // +0xf88
    uint8_t pad_23[0x8]; // +0xf90
    uint64_t f_f98; // +0xf98
    uint64_t f_fa0; // +0xfa0
    uint8_t pad_24[0x8]; // +0xfa8
    uint64_t f_fb0; // +0xfb0
    uint64_t f_fb8; // +0xfb8
    uint64_t f_fc0; // +0xfc0
    vec128 f_fc8; // +0xfc8
    uint8_t pad_25[0x8]; // +0xfd8
    uint64_t f_fe0; // +0xfe0
    uint64_t f_fe8; // +0xfe8
    vec128 f_ff0; // +0xff0
    uint64_t f_1000; // +0x1000
    uint8_t pad_26[0xc]; // +0x1008
    uint32_t f_1014; // +0x1014
    uint8_t pad_27[0x4]; // +0x1018
    float f_101c; // +0x101c
    uint8_t pad_28[0x4]; // +0x1020
    uint8_t f_1024; // +0x1024
    uint8_t pad_29[0x3]; // +0x1025
    float f_1028; // +0x1028
    float f_102c; // +0x102c
    float f_1030; // +0x1030
    float f_1034; // +0x1034
    uint8_t pad_30[0x4]; // +0x1038
    float f_103c; // +0x103c
    uint8_t pad_31[0x8]; // +0x1040
    vec128 f_1048; // +0x1048
    uint64_t f_1058; // +0x1058
    uint8_t pad_32[0x8]; // +0x1060
    uint64_t f_1068; // +0x1068
    uint8_t pad_33[0x11]; // +0x1070
    uint8_t f_1081; // +0x1081
    uint8_t pad_34[0xd6]; // +0x1082
    uint64_t f_1158; // +0x1158
    uint32_t f_1160; // +0x1160
    uint8_t pad_35[0x5c]; // +0x1164
    uint64_t f_11c0; // +0x11c0
    uint32_t f_11c8; // +0x11c8
    uint8_t pad_36[0xa54]; // +0x11cc
    uint64_t f_1c20; // +0x1c20
    uint64_t f_1c28; // +0x1c28
};

// Functions
constexpr uint32_t fn_b80cf0 = 0xb80cf0u; // size=9465 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 03 00 00 66 0F 7F B4 24 30 03 00 00 48 89 CE 80
constexpr uint32_t fn_b83cd0 = 0xb83cd0u; // size=381 AOB: 56 57 53 48 83 EC 20 48 83 FA 01 0F 85 ?? ?? ?? ?? 49 8B B1 50 0D 00 00 B2 01 31 C0 F0 0F B0 56
constexpr uint32_t fn_b840f0 = 0xb840f0u; // size=7937 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 44 0F 29 BC 24 80 02 00 00 44 0F 29 B4
constexpr uint32_t fn_b86000 = 0xb86000u; // size=15153 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 66 44 0F 7F 9C 24 C0 02 00 00 66 44 0F
constexpr uint32_t fn_b89da0 = 0xb89da0u; // size=5158 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 44 0F 29 8C 24 30 01 00 00 44 0F 29 84

} // namespace stalzoner_sdk::sr_client_screens_pda_quests_tab
