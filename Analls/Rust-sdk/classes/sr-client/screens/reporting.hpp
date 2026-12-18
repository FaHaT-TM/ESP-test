#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\reporting.rs
namespace stalzoner_sdk::sr_client_screens_reporting {

struct ScreensReporting {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x9]; // +0x60
    uint8_t f_69; // +0x69
    uint8_t pad_03[0xe]; // +0x6a
    uint64_t f_78; // +0x78
    vec128 f_80; // +0x80
    uint8_t pad_04[0x48]; // +0x90
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t pad_05[0xc8]; // +0xe8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_06[0xac]; // +0x1c0
    uint32_t f_26c; // +0x26c
    uint8_t pad_07[0x48]; // +0x270
    uint64_t f_2b8; // +0x2b8
    uint64_t f_2c0; // +0x2c0
    uint8_t pad_08[0x58]; // +0x2c8
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_09[0x4c]; // +0x328
    vec128 f_374; // +0x374
    uint8_t pad_10[0x7c]; // +0x384
    uint64_t f_400; // +0x400
    vec128 f_408; // +0x408
};

// Functions
constexpr uint32_t fn_1774430 = 0x1774430u; // size=120 AOB: 56 48 81 EC 40 02 00 00 48 8B 31 48 83 7E 10 00 75 58 48 C7 46 10 FF FF FF FF 48 8D 4E 20 0F 10
constexpr uint32_t fn_1bb5d70 = 0x1bb5d70u; // size=155 AOB: 56 57 48 81 EC 48 02 00 00 48 89 CE 8B 91 20 03 00 00 44 8B 81 24 03 00 00 E8 ?? ?? ?? ?? 48 C7
constexpr uint32_t fn_1f30260 = 0x1f30260u; // size=1587 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 90 02 00 00 0F B6 02 85 C0 0F 84 ?? ?? ?? ?? 83 F8 01
constexpr uint32_t fn_21fcaf0 = 0x21fcaf0u; // size=2359 AOB: 41 57 41 56 56 57 53 48 81 EC 00 03 00 00 80 3A 00 74 0F 48 81 C4 00 03 00 00 5B 5F 5E 41 5E 41
constexpr uint32_t fn_278f120 = 0x278f120u; // size=657 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 50 02 00 00 41 8D 80 FF FF DB 85 83 F8 01 0F 87 14 01 00
constexpr uint32_t fn_35e1eb0 = 0x35e1eb0u; // size=1581 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 03 00 00 0F B6 02 85 C0 0F 84 ?? ?? ?? ?? 83 F8

} // namespace stalzoner_sdk::sr_client_screens_reporting
