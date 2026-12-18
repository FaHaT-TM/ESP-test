#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\status_hud.rs
namespace stalzoner_sdk::sr_client_screens_status_hud {

struct ScreensStatusHud {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    uint8_t pad_02[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint32_t f_20; // +0x20
    uint8_t pad_03[0x4]; // +0x24
    vec128 f_28; // +0x28
    uint32_t f_38; // +0x38
    uint8_t pad_04[0x4]; // +0x3c
    uint32_t f_40; // +0x40
    uint32_t f_44; // +0x44
    uint32_t f_48; // +0x48
    uint8_t pad_05[0x19]; // +0x4c
    uint32_t f_65; // +0x65
    uint8_t pad_06[0x7]; // +0x69
    float f_70; // +0x70
    uint8_t pad_07[0x41c]; // +0x74
    vec128 f_490; // +0x490
    vec128 f_4a0; // +0x4a0
    uint8_t pad_08[0x1c8]; // +0x4b0
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_09[0x678]; // +0x688
    uint64_t f_d00; // +0xd00
    uint8_t pad_10[0x10]; // +0xd08
    uint64_t f_d18; // +0xd18
    uint8_t pad_11[0x120]; // +0xd20
    float f_e40; // +0xe40
    uint8_t f_e44; // +0xe44
    uint8_t pad_12[0xb]; // +0xe45
    uint64_t f_e50; // +0xe50
    uint8_t pad_13[0x8]; // +0xe58
    uint64_t f_e60; // +0xe60
    uint8_t pad_14[0x1f48]; // +0xe68
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_15[0x430]; // +0x2db8
    uint64_t f_31e8; // +0x31e8
};

// Functions
constexpr uint32_t fn_30b2ff0 = 0x30b2ff0u; // size=2029 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 19 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 00 19 00
constexpr uint32_t fn_30b37e0 = 0x30b37e0u; // size=25599 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 05 00 00 44 0F 29 BC 24 E0 05 00 00 44 0F 29 B4
constexpr uint32_t fn_30b9be0 = 0x30b9be0u; // size=2557 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 44 0F 29 BC 24 30 01 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_status_hud
