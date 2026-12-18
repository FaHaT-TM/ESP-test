#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_inspector\renderer.rs
namespace stalzoner_sdk::sr_client_screens_item_inspector_renderer {

struct ScreensItemInspectorRenderer {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x8]; // +0x58
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    uint8_t pad_03[0x10]; // +0xb0
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_04[0x8]; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint8_t pad_05[0x18]; // +0x110
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_06[0x28]; // +0x138
    uint64_t f_160; // +0x160
    uint8_t pad_07[0x78]; // +0x168
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_08[0x258]; // +0x1e8
    uint64_t f_440; // +0x440
    uint64_t f_448; // +0x448
    uint64_t f_450; // +0x450
    uint8_t pad_09[0xb8]; // +0x458
    uint64_t f_510; // +0x510
    uint8_t pad_10[0x40]; // +0x518
    uint64_t f_558; // +0x558
    uint8_t pad_11[0xd0]; // +0x560
    uint64_t f_630; // +0x630
    uint8_t pad_12[0xc8]; // +0x638
    uint64_t f_700; // +0x700
    vec128 f_708; // +0x708
    vec128 f_718; // +0x718
    uint64_t f_728; // +0x728
    vec128 f_730; // +0x730
    uint64_t f_740; // +0x740
    uint8_t pad_13[0x8]; // +0x748
    uint64_t f_750; // +0x750
    uint64_t f_758; // +0x758
    uint8_t pad_14[0x8]; // +0x760
    uint64_t f_768; // +0x768
    uint8_t pad_15[0x180]; // +0x770
    uint64_t f_8f0; // +0x8f0
    uint64_t f_8f8; // +0x8f8
    uint8_t pad_16[0x678]; // +0x900
    uint64_t f_f78; // +0xf78
    uint64_t f_f80; // +0xf80
    uint8_t pad_17[0x110]; // +0xf88
    uint64_t f_1098; // +0x1098
    uint64_t f_10a0; // +0x10a0
    uint8_t pad_18[0x98]; // +0x10a8
    vec128 f_1140; // +0x1140
    double f_1150; // +0x1150
    uint64_t f_1158; // +0x1158
    uint64_t f_1160; // +0x1160
    uint32_t f_1168; // +0x1168
    uint64_t f_116c; // +0x116c
    uint32_t f_1174; // +0x1174
    vec128 f_1178; // +0x1178
    uint8_t pad_19[0x1b0]; // +0x1188
    uint64_t f_1338; // +0x1338
    uint8_t pad_20[0x5c8]; // +0x1340
    uint64_t f_1908; // +0x1908
    uint64_t f_1910; // +0x1910
    uint64_t f_1918; // +0x1918
    uint8_t pad_21[0x10]; // +0x1920
    uint64_t f_1930; // +0x1930
    uint64_t f_1938; // +0x1938
    uint64_t f_1940; // +0x1940
    uint64_t f_1948; // +0x1948
    uint64_t f_1950; // +0x1950
    uint64_t f_1958; // +0x1958
    uint64_t f_1960; // +0x1960
    uint32_t f_1968; // +0x1968
    uint8_t pad_22[0x3b4]; // +0x196c
    uint64_t f_1d20; // +0x1d20
    uint64_t f_1d28; // +0x1d28
    uint8_t pad_23[0x1f0]; // +0x1d30
    uint64_t f_1f20; // +0x1f20
    uint8_t pad_24[0x68]; // +0x1f28
    uint64_t f_1f90; // +0x1f90
    uint64_t f_1f98; // +0x1f98
    uint8_t pad_25[0x3e0]; // +0x1fa0
    vec128 f_2380; // +0x2380
    uint8_t pad_26[0x4e0]; // +0x2390
    uint64_t f_2870; // +0x2870
    uint64_t f_2878; // +0x2878
    uint8_t pad_27[0xba4]; // +0x2880
    uint32_t f_3424; // +0x3424
    uint8_t pad_28[0x128]; // +0x3428
    uint64_t f_3550; // +0x3550
    uint32_t f_3558; // +0x3558
    uint8_t pad_29[0x24]; // +0x355c
    uint64_t f_3580; // +0x3580
    uint8_t pad_30[0x8]; // +0x3588
    vec128 f_3590; // +0x3590
    vec128 f_35a0; // +0x35a0
    vec128 f_35b0; // +0x35b0
    vec128 f_35c0; // +0x35c0
    float f_35d0; // +0x35d0
    double f_35d4; // +0x35d4
    uint8_t pad_31[0x14]; // +0x35dc
    uint64_t f_35f0; // +0x35f0
};

// Functions
constexpr uint32_t fn_23deb90 = 0x23deb90u; // size=3018 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 06 00 00 44 0F 29 AC 24 B0 06 00 00 44 0F 29 A4
constexpr uint32_t fn_23e04e0 = 0x23e04e0u; // size=1119 AOB: 41 57 41 56 56 57 55 53 48 81 EC 08 02 00 00 0F 29 BC 24 F0 01 00 00 0F 29 B4 24 E0 01 00 00 48
constexpr uint32_t fn_23e0fa0 = 0x23e0fa0u; // size=11110 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 04 00 00 44 0F 29 AC 24 E0 04 00 00 44 0F 29 A4
constexpr uint32_t fn_2426ba0 = 0x2426ba0u; // size=519 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 0C 01 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F BC 24 A0 0C
constexpr uint32_t fn_2426db0 = 0x2426db0u; // size=541 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 0C 01 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 C0 0C
constexpr uint32_t fn_24b0d50 = 0x24b0d50u; // size=8903 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 2A 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 E0

} // namespace stalzoner_sdk::sr_client_screens_item_inspector_renderer
