#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\accessories.rs
namespace stalzoner_sdk::sr_client_screens_item_info_accessories {

struct ScreensItemInfoAccessories {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x10]; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x10]; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    vec128 f_70; // +0x70
    uint8_t pad_03[0x10]; // +0x80
    vec128 f_90; // +0x90
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_04[0x38]; // +0xc0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    vec128 f_108; // +0x108
    uint8_t pad_05[0x20]; // +0x118
    vec128 f_138; // +0x138
    uint64_t f_148; // +0x148
    uint8_t pad_06[0xc0]; // +0x150
    uint64_t f_210; // +0x210
    uint8_t pad_07[0x6c]; // +0x218
    uint32_t f_284; // +0x284
};

// Functions
constexpr uint32_t fn_2a139b0 = 0x2a139b0u; // size=17116 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 04 00 00 44 0F 29 BC 24 50 04 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_item_info_accessories
