#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\matchmaking.rs
namespace stalzoner_sdk::sr_client_screens_matchmaking {

struct ScreensMatchmaking {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    uint8_t pad_01[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_03[0x8]; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_05[0x30]; // +0x78
    uint64_t f_a8; // +0xa8
    uint8_t pad_06[0x20]; // +0xb0
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_07[0x20]; // +0xe0
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint8_t pad_08[0x28]; // +0x110
    uint64_t f_138; // +0x138
    uint8_t pad_09[0x20]; // +0x140
    uint32_t f_160; // +0x160
    uint8_t pad_10[0x19c]; // +0x164
    uint64_t f_300; // +0x300
    uint8_t pad_11[0x130]; // +0x308
    uint64_t f_438; // +0x438
    uint8_t pad_12[0xa0]; // +0x440
    uint64_t f_4e0; // +0x4e0
    uint8_t pad_13[0x28c8]; // +0x4e8
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_14[0xa60]; // +0x2db8
    uint64_t f_3818; // +0x3818
    uint8_t pad_15[0x90]; // +0x3820
    uint64_t f_38b0; // +0x38b0
    uint8_t pad_16[0x2f0]; // +0x38b8
    uint64_t f_3ba8; // +0x3ba8
    uint8_t pad_17[0x170]; // +0x3bb0
    uint64_t f_3d20; // +0x3d20
};

// Functions
constexpr uint32_t fn_26f4c90 = 0x26f4c90u; // size=433 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 44 89 C3 48 89 CE 4C 8B 32 B1 01 31 C0
constexpr uint32_t fn_2854900 = 0x2854900u; // size=10805 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 23 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 A4 24 80 23
constexpr uint32_t fn_2e220e0 = 0x2e220e0u; // size=7922 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 0B 00 00 66 0F 7F B4 24 B0 0B 00 00 49 89 D7 49

} // namespace stalzoner_sdk::sr_client_screens_matchmaking
