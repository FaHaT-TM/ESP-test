#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ammo_select.rs
namespace stalzoner_sdk::sr_client_screens_ammo_select {

struct ScreensAmmoSelect {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0xc]; // +0x40
    vec128 f_4c; // +0x4c
    uint8_t pad_03[0x124]; // +0x5c
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_04[0x20]; // +0x190
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_05[0x48]; // +0x1c0
    uint64_t f_208; // +0x208
    vec128 f_210; // +0x210
    uint8_t pad_06[0x100]; // +0x220
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_07[0x18]; // +0x328
    uint64_t f_340; // +0x340
    uint8_t pad_08[0x8]; // +0x348
    uint64_t f_350; // +0x350
    uint8_t pad_09[0x4]; // +0x358
    uint32_t f_35c; // +0x35c
    uint32_t f_360; // +0x360
    uint8_t pad_10[0x1c]; // +0x364
    uint32_t f_380; // +0x380
    uint8_t pad_11[0xdc]; // +0x384
    uint64_t f_460; // +0x460
    uint64_t f_468; // +0x468
    uint8_t pad_12[0x48]; // +0x470
    uint64_t f_4b8; // +0x4b8
    uint64_t f_4c0; // +0x4c0
    uint8_t pad_13[0x1c]; // +0x4c8
    uint64_t f_4e4; // +0x4e4
    uint8_t pad_14[0x28c4]; // +0x4ec
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1b15aa0 = 0x1b15aa0u; // size=2061 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 4C 89 C7 48 89 CE 80 B9 00 05 00 00 00
constexpr uint32_t fn_1b162b0 = 0x1b162b0u; // size=75 AOB: 56 48 83 EC 20 48 89 CE 8B 91 20 03 00 00 44 8B 81 24 03 00 00 E8 ?? ?? ?? ?? 48 C7 86 88 01 00
constexpr uint32_t fn_1b16300 = 0x1b16300u; // size=55 AOB: 48 83 EC 28 48 89 91 50 03 00 00 48 89 91 40 03 00 00 48 8B 81 C0 04 00 00 48 83 78 10 00 75 09
constexpr uint32_t fn_2595070 = 0x2595070u; // size=334 AOB: 56 57 48 81 EC 88 00 00 00 0F B6 84 24 C0 00 00 00 88 44 24 27 48 8B 01 48 8B 48 10 49 BA FF FF
constexpr uint32_t fn_25951c0 = 0x25951c0u; // size=334 AOB: 56 57 48 81 EC 88 00 00 00 0F B6 84 24 C0 00 00 00 88 44 24 27 48 8B 01 48 8B 48 10 49 BA FF FF
constexpr uint32_t fn_26f4770 = 0x26f4770u; // size=298 AOB: 56 57 48 83 EC 78 48 8B 01 48 8B 48 10 49 BA FF FF FF FF FF FF FF 7F 4C 39 D1 0F 83 ?? ?? ?? ??
constexpr uint32_t fn_2828680 = 0x2828680u; // size=464 AOB: 56 57 53 48 81 EC 60 04 00 00 48 8B 79 08 48 83 7F 10 00 0F 85 ?? ?? ?? ?? 48 C7 47 10 FF FF FF
constexpr uint32_t fn_2828850 = 0x2828850u; // size=5401 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 10 12

} // namespace stalzoner_sdk::sr_client_screens_ammo_select
