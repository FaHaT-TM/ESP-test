#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\dlc.rs
namespace stalzoner_sdk::sr_client_screens_dlc {

struct ScreensDlc {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    vec128 f_80; // +0x80
    uint64_t f_90; // +0x90
    uint8_t pad_02[0x20]; // +0x98
    vec128 f_b8; // +0xb8
    uint32_t f_c8; // +0xc8
    uint8_t pad_03[0x1c]; // +0xcc
    uint64_t f_e8; // +0xe8
    vec128 f_f0; // +0xf0
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    uint64_t f_130; // +0x130
    uint8_t pad_04[0x2c78]; // +0x138
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_b97bc0 = 0xb97bc0u; // size=1410 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 66 0F 7F B4 24 90 01 00 00 48 89 D7 48
constexpr uint32_t fn_b98150 = 0xb98150u; // size=1255 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 CE 4C 8B AA E8 ?? ?? ?? ?? 8B 45
constexpr uint32_t fn_b98640 = 0xb98640u; // size=708 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC A0 00 00 00 48 89 CE 48 89 54 24 60 48 8B 42 10 48 B9
constexpr uint32_t fn_c71f30 = 0xc71f30u; // size=18588 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? CA 9E 69 03 48 29 C4 44 0F 29 BC 24 D0 2E

} // namespace stalzoner_sdk::sr_client_screens_dlc
