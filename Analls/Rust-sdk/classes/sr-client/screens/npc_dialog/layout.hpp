#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\npc_dialog\layout.rs
namespace stalzoner_sdk::sr_client_screens_npc_dialog_layout {

struct ScreensNpcDialogLayout {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint32_t f_50; // +0x50
    uint64_t f_54; // +0x54
    uint8_t pad_01[0x4]; // +0x5c
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint32_t f_70; // +0x70
    uint8_t pad_02[0x4]; // +0x74
    uint32_t f_78; // +0x78
    uint8_t pad_03[0x14]; // +0x7c
    uint64_t f_90; // +0x90
    uint8_t pad_04[0x4]; // +0x98
    uint32_t f_9c; // +0x9c
    uint32_t f_a0; // +0xa0
    uint64_t f_a4; // +0xa4
    uint8_t pad_05[0x124]; // +0xac
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_06[0x10]; // +0x1e0
    uint64_t f_1f0; // +0x1f0
    uint8_t pad_07[0x8]; // +0x1f8
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
};

// Functions
constexpr uint32_t fn_e0d760 = 0xe0d760u; // size=806 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 4C 89 44 24 58 48 89 54 24 38 48 89 CB
constexpr uint32_t fn_ead0c0 = 0xead0c0u; // size=18149 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 04 00 00 44 0F 29 B4 24 20 04 00 00 44 0F 29 AC
constexpr uint32_t fn_f2f8c0 = 0xf2f8c0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_npc_dialog_layout
