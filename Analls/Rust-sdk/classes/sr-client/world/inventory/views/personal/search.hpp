#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\inventory\views\personal\search.rs
namespace stalzoner_sdk::sr_client_world_inventory_views_personal_search {

struct WorldInventoryViewsPersonalSearch {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x2]; // +0xe
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_03[0x28]; // +0x58
    vec128 f_80; // +0x80
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_04[0x58]; // +0xa0
    float f_f8; // +0xf8
    uint8_t pad_05[0x1c]; // +0xfc
    vec128 f_118; // +0x118
    uint8_t pad_06[0xc8]; // +0x128
    vec128 f_1f0; // +0x1f0
    uint8_t pad_07[0xe8]; // +0x200
    float f_2e8; // +0x2e8
    uint8_t pad_08[0x1c]; // +0x2ec
    uint64_t f_308; // +0x308
    uint8_t pad_09[0xd0]; // +0x310
    float f_3e0; // +0x3e0
    uint8_t pad_10[0xf4]; // +0x3e4
    float f_4d8; // +0x4d8
    uint8_t pad_11[0xf4]; // +0x4dc
    float f_5d0; // +0x5d0
    uint8_t pad_12[0xf4]; // +0x5d4
    float f_6c8; // +0x6c8
    uint8_t pad_13[0x13ac]; // +0x6cc
    uint64_t f_1a78; // +0x1a78
    uint64_t f_1a80; // +0x1a80
    uint8_t pad_14[0x8]; // +0x1a88
    uint64_t f_1a90; // +0x1a90
    uint64_t f_1a98; // +0x1a98
};

// Functions
constexpr uint32_t fn_126f940 = 0x126f940u; // size=1534 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 4D 89 CC 4C 89 C6 49 89 D6 48 89 CF B9
constexpr uint32_t fn_1414600 = 0x1414600u; // size=425 AOB: 56 57 55 53 48 83 EC 28 41 83 F8 FF 0F 84 ?? ?? ?? ?? 83 79 58 FD 0F 84 ?? ?? ?? ?? 80 39 00 0F
constexpr uint32_t fn_1544270 = 0x1544270u; // size=4879 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 49 89 CC 0F B6 05 5F 3F 89 03 48 BF FF
constexpr uint32_t fn_1576dd0 = 0x1576dd0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 6C 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_1576e80 = 0x1576e80u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 6C 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_world_inventory_views_personal_search
