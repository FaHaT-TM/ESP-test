#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\how_to.rs
namespace stalzoner_sdk::sr_client_screens_ravent_how_to {

struct ScreensRaventHowTo {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint32_t f_40; // +0x40
    vec128 f_44; // +0x44
    vec128 f_54; // +0x54
    uint8_t pad_02[0x4]; // +0x64
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    vec128 f_88; // +0x88
    vec128 f_98; // +0x98
    uint8_t pad_03[0x8]; // +0xa8
    uint8_t f_b0; // +0xb0
    uint8_t pad_04[0x1f]; // +0xb1
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_05[0xe8]; // +0xe0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_06[0x308]; // +0x1d8
    uint64_t f_4e0; // +0x4e0
    uint8_t pad_07[0x28c8]; // +0x4e8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_25f3d40 = 0x25f3d40u; // size=5721 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 66 44 0F 7F 84 24 90 02 00 00 66 0F 7F
constexpr uint32_t fn_2e80020 = 0x2e80020u; // size=1411 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 06 00 00 48 89 CF 48 8B A9 E8 ?? ?? ?? ?? 8B 45

} // namespace stalzoner_sdk::sr_client_screens_ravent_how_to
