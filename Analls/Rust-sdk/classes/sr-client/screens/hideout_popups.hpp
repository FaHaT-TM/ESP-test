#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hideout_popups.rs
namespace stalzoner_sdk::sr_client_screens_hideout_popups {

struct ScreensHideoutPopups {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t f_48; // +0x48
    uint8_t pad_01[0x7]; // +0x49
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint8_t pad_02[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_03[0x38]; // +0x88
    vec128 f_c0; // +0xc0
    uint8_t pad_04[0xc]; // +0xd0
    vec128 f_dc; // +0xdc
    uint32_t f_ec; // +0xec
    uint8_t pad_05[0xc0]; // +0xf0
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_06[0x8]; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_07[0x2be0]; // +0x1d0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_fcf340 = 0xfcf340u; // size=462 AOB: 41 57 41 56 56 57 55 53 48 83 EC 78 83 39 FF 0F 84 ?? ?? ?? ?? 48 89 CF 48 89 D3 4D 89 C7 48 8D
constexpr uint32_t fn_1183240 = 0x1183240u; // size=1675 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 50 0F 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF
constexpr uint32_t fn_1233bd0 = 0x1233bd0u; // size=4384 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 15 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 D7 48 89 CE 41
constexpr uint32_t fn_1234cf0 = 0x1234cf0u; // size=418 AOB: 56 57 53 48 81 EC 40 02 00 00 48 89 D6 48 89 CF 48 89 D1 E8 ?? ?? ?? ?? 84 C0 0F 85 ?? ?? ?? ??
constexpr uint32_t fn_1234ea0 = 0x1234ea0u; // size=2684 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 F0 17 00
constexpr uint32_t fn_1235920 = 0x1235920u; // size=305 AOB: 56 57 53 48 81 EC 40 02 00 00 0F B6 42 01 0A 02 0F 85 ?? ?? ?? ?? 8B 42 04 3D 03 00 30 5C 74 67
constexpr uint32_t fn_1265150 = 0x1265150u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 6B 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_hideout_popups
