#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\world_border.rs
namespace stalzoner_sdk::sr_client_screens_hud_world_border {

struct ScreensHudWorldBorder {
    uint8_t pad_00[0x2]; // +0x0
    vec128 f_2; // +0x2
    uint8_t pad_01[0x6]; // +0x12
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_03[0x8]; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x8]; // +0x60
    uint32_t f_68; // +0x68
    uint8_t f_6c; // +0x6c
    uint8_t pad_05[0x15b]; // +0x6d
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_06[0x350]; // +0x1d8
    uint64_t f_528; // +0x528
    uint8_t pad_07[0xc]; // +0x530
    uint64_t f_53c; // +0x53c
    uint8_t pad_08[0x24]; // +0x544
    uint64_t f_568; // +0x568
    uint64_t f_570; // +0x570
    uint64_t f_578; // +0x578
};

// Functions
constexpr uint32_t fn_20b8540 = 0x20b8540u; // size=2682 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 06 00 00 0F 29 B4 24 10 06 00 00 4C 89 CF 4D 89
constexpr uint32_t fn_221e1d0 = 0x221e1d0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 48 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_hud_world_border
