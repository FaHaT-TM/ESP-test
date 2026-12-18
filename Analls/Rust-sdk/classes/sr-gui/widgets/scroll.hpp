#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-gui\src\widgets\scroll.rs
namespace stalzoner_sdk::sr_gui_widgets_scroll {

struct WidgetsScroll {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint8_t f_34; // +0x34
    uint8_t pad_02[0x3]; // +0x35
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x4]; // +0x78
    uint32_t f_7c; // +0x7c
    uint32_t f_80; // +0x80
    uint8_t pad_04[0x4]; // +0x84
    uint32_t f_88; // +0x88
    uint32_t f_8c; // +0x8c
    uint8_t pad_05[0x98]; // +0x90
    uint32_t f_128; // +0x128
    uint32_t f_12c; // +0x12c
    uint32_t f_130; // +0x130
    uint32_t f_134; // +0x134
    uint8_t pad_06[0x24]; // +0x138
    uint32_t f_15c; // +0x15c
    uint8_t pad_07[0x8]; // +0x160
    uint64_t f_168; // +0x168
    uint8_t pad_08[0x4]; // +0x170
    uint32_t f_174; // +0x174
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint8_t pad_09[0x3c]; // +0x188
    vec128 f_1c4; // +0x1c4
    uint8_t pad_10[0x8]; // +0x1d4
    uint32_t f_1dc; // +0x1dc
    uint8_t pad_11[0x100]; // +0x1e0
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint64_t f_2f0; // +0x2f0
    uint8_t pad_12[0x18]; // +0x2f8
    vec128 f_310; // +0x310
    uint8_t pad_13[0x10]; // +0x320
    double f_330; // +0x330
    uint8_t pad_14[0x20]; // +0x338
    uint32_t f_358; // +0x358
    uint32_t f_35c; // +0x35c
    uint32_t f_360; // +0x360
    uint8_t pad_15[0x4]; // +0x364
    uint32_t f_368; // +0x368
    uint8_t pad_16[0x8]; // +0x36c
    float f_374; // +0x374
    uint8_t pad_17[0x4]; // +0x378
    float f_37c; // +0x37c
    uint8_t pad_18[0x20d8]; // +0x380
    uint64_t f_2458; // +0x2458
    uint64_t f_2460; // +0x2460
};

// Functions
constexpr uint32_t fn_c7c520 = 0xc7c520u; // size=2303 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 48 89 D6 48 89 CF 48 8D 4C 24 30 41 B8
constexpr uint32_t fn_17f9d20 = 0x17f9d20u; // size=503 AOB: 41 56 56 57 55 53 48 83 EC 50 66 0F 7F 74 24 40 83 B9 58 03 00 00 01 0F 85 ?? ?? ?? ?? 89 D0 48
constexpr uint32_t fn_1b0ca90 = 0x1b0ca90u; // size=494 AOB: 56 53 48 83 EC 38 89 D3 48 89 CE 48 8D 4C 24 20 48 89 F2 41 B8 23 00 00 6B E8 ?? ?? ?? ?? 48 8D
constexpr uint32_t fn_36b1ce0 = 0x36b1ce0u; // size=94 AOB: 48 83 EC 28 0F 57 C0 83 F9 01 75 22 89 D1 49 39 C9 76 3A 48 69 C1 F0 01 00 00 41 83 7C 00 50 12
constexpr uint32_t fn_36b24b0 = 0x36b24b0u; // size=299 AOB: 41 57 41 56 56 57 55 53 48 83 EC 38 48 89 CE 44 89 C1 48 8B 42 20 48 39 C8 0F 86 ?? ?? ?? ?? 4C
constexpr uint32_t fn_36b25e0 = 0x36b25e0u; // size=469 AOB: 41 56 56 57 55 53 48 83 EC 30 89 D6 48 89 CF 48 8B 51 20 89 F1 48 39 CA 0F 86 ?? ?? ?? ?? 48 8B
constexpr uint32_t fn_36b27c0 = 0x36b27c0u; // size=318 AOB: 56 48 83 EC 40 0F 29 74 24 30 41 89 D0 49 89 C9 48 8B 51 20 44 89 C1 48 39 CA 0F 86 ?? ?? ?? ??
constexpr uint32_t fn_36b2900 = 0x36b2900u; // size=550 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 0F 29 74 24 40 44 89 CE 89 D3 49 89 CE 48 8D 7C
constexpr uint32_t fn_36b3040 = 0x36b3040u; // size=659 AOB: 41 57 41 56 56 57 55 53 48 83 EC 28 44 89 C0 48 39 C2 0F 86 ?? ?? ?? ?? 48 69 F0 F0 01 00 00 F6
constexpr uint32_t fn_36b3600 = 0x36b3600u; // size=812 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 0F 29 74 24 50 44 89 C3 89 D5 48 89 CE 44 0F B6
constexpr uint32_t fn_36b3930 = 0x36b3930u; // size=102 AOB: 48 83 EC 28 41 89 D0 48 89 C8 48 8B 51 20 44 89 C1 48 39 CA 76 42 48 8B 40 18 48 69 C9 F0 01 00
constexpr uint32_t fn_36b39a0 = 0x36b39a0u; // size=1122 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 8B 71 20 89 D0 48 39 C6 0F 86 ?? ?? ?? ?? 48
constexpr uint32_t fn_36b3e10 = 0x36b3e10u; // size=749 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 66 44 0F 7F 8C 24 A0 00 00 00 66 44 0F
constexpr uint32_t fn_36b4240 = 0x36b4240u; // size=507 AOB: 56 57 48 83 EC 28 44 8B 54 24 68 45 85 D2 0F 8E ?? ?? ?? ?? F3 0F 10 44 24 78 0F 57 DB 0F 2E D8
constexpr uint32_t fn_36b44f0 = 0x36b44f0u; // size=1043 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 66 44 0F 7F 84 24 A0 00 00 00 66 0F 7F
constexpr uint32_t fn_36b4ab0 = 0x36b4ab0u; // size=258 AOB: 56 57 53 48 83 EC 30 41 89 D0 48 8B 51 20 44 89 C0 48 39 C2 0F 86 ?? ?? ?? ?? 48 8B 59 18 48 69
constexpr uint32_t fn_36b4e60 = 0x36b4e60u; // size=1953 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 44 0F 29 84 24 C0 00 00 00 66 0F 29 BC
constexpr uint32_t fn_36b5610 = 0x36b5610u; // size=382 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 20 89 D2 48 8B 41 20 48 39 D0 0F 86 ?? ?? ?? ?? 4C 8B 41
constexpr uint32_t fn_36b5790 = 0x36b5790u; // size=653 AOB: 56 57 55 53 48 81 EC C8 00 00 00 48 89 C8 44 8B 94 24 10 01 00 00 89 54 24 2C 44 89 44 24 30 44
constexpr uint32_t fn_36b5a20 = 0x36b5a20u; // size=1800 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 44 0F 29 8C 24 60 01 00 00 44 0F 29 84
constexpr uint32_t fn_36b6130 = 0x36b6130u; // size=260 AOB: 56 57 48 83 EC 38 89 D7 48 89 CE 48 8D 4C 24 2C 48 89 F2 41 89 F8 E8 ?? ?? ?? ?? 48 8B 56 20 89
constexpr uint32_t fn_36b6240 = 0x36b6240u; // size=152 AOB: 56 57 53 48 83 EC 30 44 89 CE 89 D3 48 89 CF 48 8D 4C 24 24 48 89 FA 41 89 D8 E8 ?? ?? ?? ?? 8B
constexpr uint32_t fn_36b62e0 = 0x36b62e0u; // size=294 AOB: 48 83 EC 28 49 89 D1 48 8B 52 20 44 89 C0 48 39 C2 0F 86 ?? ?? ?? ?? 4D 8B 49 18 48 69 C0 F0 01
constexpr uint32_t fn_36b6590 = 0x36b6590u; // size=542 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 30 44 89 CB 44 89 C5 89 D6 48 89 CF 48 8D 4C 24 24 48 89
constexpr uint32_t fn_36c7c10 = 0x36c7c10u; // size=436 AOB: 41 57 41 56 56 57 55 53 48 83 EC 28 89 D0 89 D7 48 8B 51 20 48 39 FA 0F 86 ?? ?? ?? ?? 44 89 CB

} // namespace stalzoner_sdk::sr_gui_widgets_scroll
