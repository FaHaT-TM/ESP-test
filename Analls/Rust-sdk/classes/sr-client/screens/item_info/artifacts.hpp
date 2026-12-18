#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\artifacts.rs
namespace stalzoner_sdk::sr_client_screens_item_info_artifacts {

struct ScreensItemInfoArtifacts {
    uint8_t pad_00[0x2]; // +0x0
    vec128 f_2; // +0x2
    uint8_t pad_01[0x6]; // +0x12
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint32_t f_38; // +0x38
    uint8_t pad_02[0x4]; // +0x3c
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint8_t pad_04[0x8]; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_05[0x8]; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_06[0x8]; // +0xa8
    vec128 f_b0; // +0xb0
    uint64_t f_c0; // +0xc0
    uint8_t pad_07[0x8]; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_08[0x8]; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t pad_09[0x8]; // +0xe8
    vec128 f_f0; // +0xf0
    uint8_t pad_10[0x110]; // +0x100
    uint64_t f_210; // +0x210
    uint8_t pad_11[0x70]; // +0x218
    uint32_t f_288; // +0x288
};

// Functions
constexpr uint32_t fn_2a38060 = 0x2a38060u; // size=6021 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 66 44 0F 7F BC 24 F0 01 00 00 44 0F 29
constexpr uint32_t fn_2a397f0 = 0x2a397f0u; // size=2271 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 44 0F 29 4C 24 70 44 0F 29 44 24 60 0F
constexpr uint32_t fn_2a3a840 = 0x2a3a840u; // size=8682 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 06 00 00 44 0F 29 AC 24 30 06 00 00 44 0F 29 A4

} // namespace stalzoner_sdk::sr_client_screens_item_info_artifacts
