#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world_view.rs
namespace stalzoner_sdk::sr_client_world_view {

struct WorldView {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x4]; // +0x4
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint8_t pad_02[0x580]; // +0x110
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_03[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_04[0x40c]; // +0x6b8
    uint32_t f_ac4; // +0xac4
    uint8_t pad_05[0x640]; // +0xac8
    vec128 f_1108; // +0x1108
};

// Functions
constexpr uint32_t fn_a12ed0 = 0xa12ed0u; // size=3896 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 0F 29 B4 24 B0 01 00 00 48 89 CE 48 8B
constexpr uint32_t fn_a14060 = 0xa14060u; // size=3896 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 0F 29 B4 24 B0 01 00 00 48 89 CE 48 8B

} // namespace stalzoner_sdk::sr_client_world_view
