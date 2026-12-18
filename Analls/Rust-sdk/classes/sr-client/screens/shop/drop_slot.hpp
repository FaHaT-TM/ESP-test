#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\drop_slot.rs
namespace stalzoner_sdk::sr_client_screens_shop_drop_slot {

struct ScreensShopDropSlot {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    vec128 f_8; // +0x8
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint8_t f_34; // +0x34
    uint8_t f_35; // +0x35
    uint32_t f_36; // +0x36
    uint8_t pad_02[0xe]; // +0x3a
    uint32_t f_48; // +0x48
    vec128 f_4c; // +0x4c
    float f_5c; // +0x5c
    float f_60; // +0x60
    uint8_t f_64; // +0x64
    uint8_t f_65; // +0x65
    uint32_t f_66; // +0x66
    uint8_t pad_03[0x6]; // +0x6a
    uint64_t f_70; // +0x70
    uint32_t f_78; // +0x78
    vec128 f_7c; // +0x7c
    float f_8c; // +0x8c
    float f_90; // +0x90
    uint8_t f_94; // +0x94
    uint8_t f_95; // +0x95
    uint32_t f_96; // +0x96
    uint8_t pad_04[0xa]; // +0x9a
    uint32_t f_a4; // +0xa4
    uint8_t pad_05[0x18]; // +0xa8
    vec128 f_c0; // +0xc0
    uint8_t pad_06[0x4]; // +0xd0
    vec128 f_d4; // +0xd4
    vec128 f_e4; // +0xe4
    uint8_t pad_07[0x100]; // +0xf4
    uint32_t f_1f4; // +0x1f4
    uint8_t pad_08[0x88]; // +0x1f8
    uint32_t f_280; // +0x280
    uint8_t pad_09[0x2b2c]; // +0x284
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_30d92a0 = 0x30d92a0u; // size=1145 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 44 0F 29 84 24 70 01 00 00 0F 29 BC 24
constexpr uint32_t fn_31984a0 = 0x31984a0u; // size=884 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 44 0F 7F 44 24 60 66 0F 7F 7C 24 50 66 0F 7F
constexpr uint32_t fn_3198820 = 0x3198820u; // size=4946 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 1C 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 90
constexpr uint32_t fn_3199ff0 = 0x3199ff0u; // size=2089 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 0B 00 00 48 89 CE 4C 8B 2A 49 8B 45 10 48 B9 FF
constexpr uint32_t fn_319a820 = 0x319a820u; // size=9570 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 24 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 E0 24 00

} // namespace stalzoner_sdk::sr_client_screens_shop_drop_slot
