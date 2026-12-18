#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\barter_exchange.rs
namespace stalzoner_sdk::sr_client_screens_item_info_barter_exchange {

struct ScreensItemInfoBarterExchange {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint32_t f_20; // +0x20
    uint8_t pad_01[0x4]; // +0x24
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t f_48; // +0x48
    uint8_t pad_02[0x7]; // +0x49
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_03[0x8]; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_04[0x8]; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_05[0x8]; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t pad_06[0x40]; // +0xe8
    vec128 f_128; // +0x128
    uint8_t pad_07[0xb6]; // +0x138
    vec128 f_1ee; // +0x1ee
    vec128 f_1fe; // +0x1fe
    uint8_t pad_08[0xd7a]; // +0x20e
    uint64_t f_f88; // +0xf88
    uint8_t pad_09[0x8]; // +0xf90
    uint64_t f_f98; // +0xf98
    uint8_t pad_10[0x1e10]; // +0xfa0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_11679e0 = 0x11679e0u; // size=279 AOB: 56 57 53 48 81 EC 70 02 00 00 48 89 CE 41 81 F8 00 00 80 5D 73 0C 31 C9 83 F9 01 74 1F E9 CA 00
constexpr uint32_t fn_2b22d70 = 0x2b22d70u; // size=6631 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 08 00 00 0F 29 BC 24 E0 08 00 00 66 0F 7F B4 24
constexpr uint32_t fn_2c19ef0 = 0x2c19ef0u; // size=314 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 83 B9 C0 00 00 00 00 0F 85 ?? ?? ?? ?? 48 89 CE 48 C7
constexpr uint32_t fn_2c4a920 = 0x2c4a920u; // size=297 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 83 B9 A0 00 00 00 00 0F 85 ?? ?? ?? ?? 44 89 CB 4D 89
constexpr uint32_t fn_2cb3400 = 0x2cb3400u; // size=594 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 89 CE 49 8B 09 4C 39 C1 0F 83 ?? ?? ?? ?? 4C
constexpr uint32_t fn_31c4c20 = 0x31c4c20u; // size=13289 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 24 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 E0 24

} // namespace stalzoner_sdk::sr_client_screens_item_info_barter_exchange
