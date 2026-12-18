#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\episodes\popup\benefits.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup_benefits {

struct ScreensEventHubEpisodesPopupBenefits {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint32_t f_20; // +0x20
    uint8_t pad_01[0x34]; // +0x24
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_02[0x8]; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_03[0x4c]; // +0x80
    vec128 f_cc; // +0xcc
    uint8_t pad_04[0x4]; // +0xdc
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_05[0xf0]; // +0xf0
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_06[0x2bc8]; // +0x1e8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1d7a520 = 0x1d7a520u; // size=10777 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 94 24 80 12
constexpr uint32_t fn_1d7cf40 = 0x1d7cf40u; // size=2652 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? BA EE 58 02 48 29 C4 48 89 D7 4C 8B BA E0
constexpr uint32_t fn_1d7d9a0 = 0x1d7d9a0u; // size=291 AOB: 41 57 41 56 56 57 53 48 81 EC 70 05 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF FF 7F 48
constexpr uint32_t fn_1ec2a20 = 0x1ec2a20u; // size=2068 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 08 00 00 44 0F 29 B4 24 60 08 00 00 44 0F 29 AC
constexpr uint32_t fn_1ec3240 = 0x1ec3240u; // size=1070 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 0F 29 BC 24 40 01 00 00 0F 29 B4 24 30

} // namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup_benefits
