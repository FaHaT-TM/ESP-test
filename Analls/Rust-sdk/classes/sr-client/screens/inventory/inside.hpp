#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\inside.rs
namespace stalzoner_sdk::sr_client_screens_inventory_inside {

struct ScreensInventoryInside {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint32_t f_48; // +0x48
    uint8_t pad_03[0x4]; // +0x4c
    uint64_t f_50; // +0x50
    uint32_t f_58; // +0x58
    uint8_t pad_04[0x4]; // +0x5c
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint32_t f_80; // +0x80
    uint32_t f_84; // +0x84
    uint8_t pad_05[0x8]; // +0x88
    uint32_t f_90; // +0x90
    uint8_t pad_06[0x8]; // +0x94
    uint32_t f_9c; // +0x9c
    uint64_t f_a0; // +0xa0
    uint8_t pad_07[0x9]; // +0xa8
    vec128 f_b1; // +0xb1
    vec128 f_c1; // +0xc1
    vec128 f_d1; // +0xd1
    vec128 f_e1; // +0xe1
    uint8_t pad_08[0x8f]; // +0xf1
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_09[0x1b0]; // +0x190
    uint64_t f_340; // +0x340
    uint8_t pad_10[0x118]; // +0x348
    uint64_t f_460; // +0x460
    uint64_t f_468; // +0x468
    uint8_t pad_11[0x48]; // +0x470
    uint64_t f_4b8; // +0x4b8
    uint8_t pad_12[0xd90]; // +0x4c0
    uint64_t f_1250; // +0x1250
    uint64_t f_1258; // +0x1258
    uint8_t pad_13[0x1ac]; // +0x1260
    uint32_t f_140c; // +0x140c
    uint32_t f_1410; // +0x1410
    uint8_t pad_14[0x199c]; // +0x1414
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1a40d20 = 0x1a40d20u; // size=545 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 D6 48 89 CF 48 C7 81 68 04 00 00 00 00 00
constexpr uint32_t fn_20e7180 = 0x20e7180u; // size=285 AOB: 56 57 53 48 81 EC 80 00 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF FF 7F 48 39 C8 0F 83
constexpr uint32_t fn_20e72a0 = 0x20e72a0u; // size=440 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 88 02 00 00 48 89 CE 4C 8B 32 49 8B 4E 10 48 B8 FF FF FF FF
constexpr uint32_t fn_218e390 = 0x218e390u; // size=11264 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 19 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 90 19 00
constexpr uint32_t fn_2190f90 = 0x2190f90u; // size=895 AOB: 56 57 53 48 83 EC 70 48 8B 41 08 48 B9 FF FF FF FF FF FF FF 7F 48 39 48 10 0F 83 ?? ?? ?? ?? 81
constexpr uint32_t fn_2191310 = 0x2191310u; // size=1320 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 44 0F 29 9C 24 30 01 00 00 44 0F 29 94
constexpr uint32_t fn_2191840 = 0x2191840u; // size=191 AOB: 56 57 48 83 EC 38 48 89 D6 48 89 CF 48 8D 4C 24 2C 41 B8 12 00 10 5C E8 ?? ?? ?? ?? 83 7C 24 2C
constexpr uint32_t fn_2191900 = 0x2191900u; // size=8127 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 36 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 89 CF 48 8B 4A 10

} // namespace stalzoner_sdk::sr_client_screens_inventory_inside
