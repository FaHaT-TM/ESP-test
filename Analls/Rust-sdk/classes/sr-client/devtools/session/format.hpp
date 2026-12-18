#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\session\format.rs
namespace stalzoner_sdk::sr_client_devtools_session_format {

struct DevtoolsSessionFormat {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0xc]; // +0x48
    uint64_t f_54; // +0x54
    uint32_t f_5c; // +0x5c
    uint8_t pad_03[0x8]; // +0x60
    vec128 f_68; // +0x68
    uint8_t pad_04[0x50]; // +0x78
    vec128 f_c8; // +0xc8
    uint64_t f_d8; // +0xd8
    vec128 f_e0; // +0xe0
    uint8_t pad_05[0x10]; // +0xf0
    vec128 f_100; // +0x100
    uint8_t pad_06[0x18]; // +0x110
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_07[0xb8]; // +0x138
    vec128 f_1f0; // +0x1f0
    vec128 f_200; // +0x200
    vec128 f_210; // +0x210
    uint32_t f_220; // +0x220
    uint8_t pad_08[0x4]; // +0x224
    uint32_t f_228; // +0x228
};

// Functions
constexpr uint32_t fn_149fad0 = 0x149fad0u; // size=36438 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 94 24 00 12

} // namespace stalzoner_sdk::sr_client_devtools_session_format
