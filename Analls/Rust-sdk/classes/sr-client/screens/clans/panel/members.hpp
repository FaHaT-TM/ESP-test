#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clans\panel\members.rs
namespace stalzoner_sdk::sr_client_screens_clans_panel_members {

struct ScreensClansPanelMembers {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint32_t f_28; // +0x28
    vec128 f_2c; // +0x2c
    uint8_t pad_01[0x4]; // +0x3c
    uint64_t f_40; // +0x40
    uint32_t f_48; // +0x48
    uint8_t pad_02[0x4]; // +0x4c
    vec128 f_50; // +0x50
    uint8_t pad_03[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_04[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_05[0x8]; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_06[0x8]; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_07[0x2c]; // +0xc0
    uint32_t f_ec; // +0xec
    vec128 f_f0; // +0xf0
    uint8_t pad_08[0x2c90]; // +0x100
    uint64_t f_2d90; // +0x2d90
};

// Functions
constexpr uint32_t fn_10aaf60 = 0x10aaf60u; // size=9460 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 BC 24 D0 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_clans_panel_members
