#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\lootbox_rates.rs
namespace stalzoner_sdk::sr_client_screens_lootbox_rates {

struct ScreensLootboxRates {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    vec128 f_58; // +0x58
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    vec128 f_80; // +0x80
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_02[0x8]; // +0xa0
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_03[0x4]; // +0x118
    vec128 f_11c; // +0x11c
    uint32_t f_12c; // +0x12c
    uint8_t pad_04[0x8]; // +0x130
    vec128 f_138; // +0x138
    uint8_t pad_05[0x45]; // +0x148
    vec128 f_18d; // +0x18d
    vec128 f_19d; // +0x19d
    vec128 f_1ad; // +0x1ad
    vec128 f_1bd; // +0x1bd
    vec128 f_1cd; // +0x1cd
    vec128 f_1dd; // +0x1dd
    vec128 f_1ed; // +0x1ed
    vec128 f_1fd; // +0x1fd
    uint8_t pad_06[0x2ba3]; // +0x20d
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1c75280 = 0x1c75280u; // size=691 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 10 01 00 00 48 89 CE 48 89 54 24 28 48 8B 42 10 48 B9
constexpr uint32_t fn_1c75540 = 0x1c75540u; // size=603 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 04 00 00 48 89 CB 48 8B 42 10 48 B9 FF FF FF FF
constexpr uint32_t fn_1c757a0 = 0x1c757a0u; // size=19963 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 31 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F A4 24 50
constexpr uint32_t fn_1c7a5a0 = 0x1c7a5a0u; // size=1957 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0B 00 00 0F 29 BC 24 30 0B 00 00 0F 29 B4 24 20
constexpr uint32_t fn_1f028f0 = 0x1f028f0u; // size=10972 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 1F 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 B4 24 60 1F
constexpr uint32_t fn_1f053d0 = 0x1f053d0u; // size=8927 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 31 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 80 31 00
constexpr uint32_t fn_1f076b0 = 0x1f076b0u; // size=495 AOB: 41 56 56 57 53 48 81 EC 48 02 00 00 0F B6 02 85 C0 0F 84 ?? ?? ?? ?? 83 F8 06 0F 85 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_screens_lootbox_rates
