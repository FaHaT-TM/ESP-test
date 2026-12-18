#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\prestige\confirmation.rs
namespace stalzoner_sdk::sr_client_screens_prestige_confirmation {

struct ScreensPrestigeConfirmation {
    uint8_t pad_00[0x5]; // +0x0
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x3]; // +0xd
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x28]; // +0x40
    uint64_t f_68; // +0x68
    float f_70; // +0x70
    uint8_t pad_03[0x4]; // +0x74
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_04[0x10]; // +0x98
    uint64_t f_a8; // +0xa8
    uint32_t f_b0; // +0xb0
    uint8_t pad_05[0xc]; // +0xb4
    vec128 f_c0; // +0xc0
    uint8_t pad_06[0x8]; // +0xd0
    vec128 f_d8; // +0xd8
    uint8_t pad_07[0x30]; // +0xe8
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint8_t pad_08[0x10]; // +0x128
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint8_t pad_09[0x60]; // +0x148
    uint32_t f_1a8; // +0x1a8
    uint8_t pad_10[0x2c04]; // +0x1ac
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2769910 = 0x2769910u; // size=3007 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 70 16 00
constexpr uint32_t fn_28acf60 = 0x28acf60u; // size=28616 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 33 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 70

} // namespace stalzoner_sdk::sr_client_screens_prestige_confirmation
