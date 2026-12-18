#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\notifications\list.rs
namespace stalzoner_sdk::sr_client_screens_notifications_list {

struct ScreensNotificationsList {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint32_t f_38; // +0x38
    uint8_t pad_02[0x4]; // +0x3c
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x18]; // +0x60
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_05[0x30]; // +0x90
    vec128 f_c0; // +0xc0
    uint8_t pad_06[0x8]; // +0xd0
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_07[0x6c]; // +0x118
    uint32_t f_184; // +0x184
    uint8_t pad_08[0x40]; // +0x188
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_09[0x19c]; // +0x1d8
    float f_374; // +0x374
    uint8_t pad_10[0x28]; // +0x378
    uint64_t f_3a0; // +0x3a0
    uint8_t pad_11[0x22b8]; // +0x3a8
    uint64_t f_2660; // +0x2660
    uint64_t f_2668; // +0x2668
    uint8_t pad_12[0x2f8]; // +0x2670
    uint64_t f_2968; // +0x2968
    uint64_t f_2970; // +0x2970
    uint8_t pad_13[0x10]; // +0x2978
    uint64_t f_2988; // +0x2988
    uint64_t f_2990; // +0x2990
    uint8_t pad_14[0x60]; // +0x2998
    uint64_t f_29f8; // +0x29f8
    uint64_t f_2a00; // +0x2a00
    uint8_t pad_15[0x388]; // +0x2a08
    uint64_t f_2d90; // +0x2d90
    uint8_t pad_16[0x18]; // +0x2d98
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1762e30 = 0x1762e30u; // size=4522 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 00 13 00
constexpr uint32_t fn_18bd300 = 0x18bd300u; // size=517 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 48 89 D6 45 89 C6 48 8B 52 20 4C 39 F2
constexpr uint32_t fn_19a79b0 = 0x19a79b0u; // size=1023 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 4C 8B 81 80 00 00 00 4D 85 C0 0F 84 B6
constexpr uint32_t fn_27fb3e0 = 0x27fb3e0u; // size=8212 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 1C 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 A0 1C
constexpr uint32_t fn_27fd400 = 0x27fd400u; // size=2318 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 17 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CD 4C 8B 6A 18
constexpr uint32_t fn_27fdd10 = 0x27fdd10u; // size=275 AOB: 56 57 53 48 81 EC 40 02 00 00 48 89 D3 48 89 CE 48 8D 79 18 48 89 F9 E8 ?? ?? ?? ?? 84 C0 0F 85

} // namespace stalzoner_sdk::sr_client_screens_notifications_list
