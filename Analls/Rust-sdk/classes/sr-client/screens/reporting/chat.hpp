#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\reporting\chat.rs
namespace stalzoner_sdk::sr_client_screens_reporting_chat {

struct ScreensReportingChat {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint8_t pad_02[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint32_t f_38; // +0x38
    uint8_t pad_03[0x4]; // +0x3c
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    vec128 f_88; // +0x88
    vec128 f_98; // +0x98
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint32_t f_f8; // +0xf8
    uint8_t pad_04[0x4]; // +0xfc
    vec128 f_100; // +0x100
    uint8_t pad_05[0x74]; // +0x110
    uint32_t f_184; // +0x184
    uint8_t pad_06[0x220]; // +0x188
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_07[0x20]; // +0x3b8
    uint32_t f_3d8; // +0x3d8
    uint8_t pad_08[0xc]; // +0x3dc
    uint64_t f_3e8; // +0x3e8
    uint8_t pad_09[0x29c0]; // +0x3f0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_18c7390 = 0x18c7390u; // size=942 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 48 89 D6 45 89 C6 48 8B 52 20 4C 39 F2
constexpr uint32_t fn_1a4c200 = 0x1a4c200u; // size=1711 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 03 00 00 4C 8B 81 80 00 00 00 4D 85 C0 0F 84 66
constexpr uint32_t fn_35dfbd0 = 0x35dfbd0u; // size=8195 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 2A C2 D2 00 48 29 C4 48 89 D3 49 89 CD 41

} // namespace stalzoner_sdk::sr_client_screens_reporting_chat
