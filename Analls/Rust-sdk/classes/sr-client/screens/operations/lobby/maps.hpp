#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\operations\lobby\maps.rs
namespace stalzoner_sdk::sr_client_screens_operations_lobby_maps {

struct ScreensOperationsLobbyMaps {
    uint8_t pad_00[0x4]; // +0x0
    uint8_t f_4; // +0x4
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_03[0x8]; // +0x58
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    uint8_t pad_04[0x48]; // +0x78
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x4]; // +0xd0
    vec128 f_d4; // +0xd4
    vec128 f_e4; // +0xe4
    uint8_t pad_06[0x4]; // +0xf4
    uint32_t f_f8; // +0xf8
    uint8_t pad_07[0x4]; // +0xfc
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    uint64_t f_130; // +0x130
    uint8_t pad_08[0x18]; // +0x138
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint8_t pad_09[0x3d]; // +0x160
    vec128 f_19d; // +0x19d
    vec128 f_1ad; // +0x1ad
    vec128 f_1bd; // +0x1bd
    vec128 f_1cd; // +0x1cd
    vec128 f_1dd; // +0x1dd
    vec128 f_1ed; // +0x1ed
    vec128 f_1fd; // +0x1fd
    uint8_t pad_10[0x2b]; // +0x20d
    uint64_t f_238; // +0x238
    uint8_t pad_11[0x18]; // +0x240
    uint64_t f_258; // +0x258
    uint8_t pad_12[0x80]; // +0x260
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint8_t pad_13[0x48]; // +0x2f0
    uint64_t f_338; // +0x338
    uint8_t pad_14[0x94]; // +0x340
    uint32_t f_3d4; // +0x3d4
    uint8_t pad_15[0x50]; // +0x3d8
    uint64_t f_428; // +0x428
};

// Functions
constexpr uint32_t fn_8b7030 = 0x8b7030u; // size=422 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 CE 4C 8B 22 4C 8B 6A 08 48 8B 6A 10 66 90
constexpr uint32_t fn_2b65440 = 0x2b65440u; // size=1763 AOB: 41 57 41 56 56 57 55 53 B8 28 10 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 89 CB 44 89 C7 49 89 D6 48 89
constexpr uint32_t fn_2b65e30 = 0x2b65e30u; // size=1559 AOB: 41 57 41 56 56 57 55 53 48 81 EC 68 0B 00 00 66 0F 29 B4 24 50 0B 00 00 44 89 CF 4D 89 C6 48 89
constexpr uint32_t fn_2cdfb50 = 0x2cdfb50u; // size=4906 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 15 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 E0 15 00
constexpr uint32_t fn_2ce1470 = 0x2ce1470u; // size=14530 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 3B 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 F0
constexpr uint32_t fn_2ce4d40 = 0x2ce4d40u; // size=10510 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 24 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F BC 24 30 24
constexpr uint32_t fn_2ce76f0 = 0x2ce76f0u; // size=4733 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 29 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 20 29 00
constexpr uint32_t fn_2cf0350 = 0x2cf0350u; // size=12342 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 2A 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 A4 24 20 2A

} // namespace stalzoner_sdk::sr_client_screens_operations_lobby_maps
