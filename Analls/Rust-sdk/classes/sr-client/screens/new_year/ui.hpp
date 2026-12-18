#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\new_year\ui.rs
namespace stalzoner_sdk::sr_client_screens_new_year_ui {

struct ScreensNewYearUi {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    float f_18; // +0x18
    float f_1c; // +0x1c
    uint32_t f_20; // +0x20
    uint32_t f_24; // +0x24
    uint32_t f_28; // +0x28
    uint8_t pad_01[0x4]; // +0x2c
    double f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x14]; // +0x40
    uint32_t f_54; // +0x54
    uint8_t pad_03[0x18]; // +0x58
    uint64_t f_70; // +0x70
    vec128 f_78; // +0x78
    uint8_t pad_04[0x30]; // +0x88
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint8_t pad_05[0x24]; // +0xd8
    float f_fc; // +0xfc
    uint8_t pad_06[0x4c]; // +0x100
    uint32_t f_14c; // +0x14c
    uint8_t pad_07[0xb0]; // +0x150
    uint32_t f_200; // +0x200
};

// Functions
constexpr uint32_t fn_34f32b0 = 0x34f32b0u; // size=1191 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 07 00 00 44 0F 29 84 24 00 07 00 00 0F 29 BC 24
constexpr uint32_t fn_34f41e0 = 0x34f41e0u; // size=2024 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 0F 00 00 0F 29 BC 24 40 0F 00 00 0F 29 B4 24 30
constexpr uint32_t fn_34f49d0 = 0x34f49d0u; // size=2387 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 4C 8B 22 49
constexpr uint32_t fn_34f5330 = 0x34f5330u; // size=2991 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 17 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 10 17 00
constexpr uint32_t fn_34f68e0 = 0x34f68e0u; // size=843 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 0B 00 00 48 89 CE 4C 8B 2A 49 8B 45 10 48 B9 FF
constexpr uint32_t fn_34f7000 = 0x34f7000u; // size=1338 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 0D 00 00 49 89 CD 48 8B 32 48 8B 46 10 48 B9 FF
constexpr uint32_t fn_34f7540 = 0x34f7540u; // size=753 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 0B 00 00 0F 29 B4 24 F0 0A 00 00 48 89 CE 48 8B

} // namespace stalzoner_sdk::sr_client_screens_new_year_ui
