#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\icons.rs
namespace stalzoner_sdk::sr_client_screens_hud_icons {

struct ScreensHudIcons {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint32_t f_38; // +0x38
    uint8_t pad_01[0x4]; // +0x3c
    uint64_t f_40; // +0x40
    uint8_t pad_02[0xe]; // +0x48
    uint8_t f_56; // +0x56
    uint8_t pad_03[0x1]; // +0x57
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x60]; // +0x60
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0xb0]; // +0xd0
    uint32_t f_180; // +0x180
    uint32_t f_184; // +0x184
    uint8_t pad_06[0x78]; // +0x188
    uint64_t f_200; // +0x200
    uint8_t pad_07[0xc]; // +0x208
    vec128 f_214; // +0x214
    uint32_t f_224; // +0x224
};

// Functions
constexpr uint32_t fn_18b2c50 = 0x18b2c50u; // size=514 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 48 89 D6 44 89 C3 48 8B 52 20 48 39 DA
constexpr uint32_t fn_21f0360 = 0x21f0360u; // size=134 AOB: 56 57 48 83 EC 38 48 89 CE 41 81 78 10 02 00 57 44 75 54 49 83 38 00 74 4E 48 8B 3A 48 8B 47 10
constexpr uint32_t fn_2872ad0 = 0x2872ad0u; // size=2499 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 0E 00 00 44 0F 29 9C 24 50 0E 00 00 44 0F 29 94

} // namespace stalzoner_sdk::sr_client_screens_hud_icons
