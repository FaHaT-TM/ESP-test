#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\shop\pending.rs
namespace stalzoner_sdk::sr_client_features_shop_pending {

struct FeaturesShopPending {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x2]; // +0xe
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_02[0x10]; // +0x90
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint8_t pad_03[0x8]; // +0x100
    uint64_t f_108; // +0x108
    uint8_t pad_04[0x38]; // +0x110
    uint64_t f_148; // +0x148
    uint8_t pad_05[0x10]; // +0x150
    uint64_t f_160; // +0x160
    uint8_t pad_06[0x40]; // +0x168
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_07[0x8]; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint32_t f_1c8; // +0x1c8
    uint8_t pad_08[0x14]; // +0x1cc
    uint32_t f_1e0; // +0x1e0
    uint8_t f_1e4; // +0x1e4
    uint8_t f_1e5; // +0x1e5
    uint8_t f_1e6; // +0x1e6
    uint8_t f_1e7; // +0x1e7
    uint8_t pad_09[0x4a8]; // +0x1e8
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_10[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_11[0x30c0]; // +0x6b8
    vec128 f_3778; // +0x3778
    uint64_t f_3788; // +0x3788
    uint8_t pad_12[0x68]; // +0x3790
    uint64_t f_37f8; // +0x37f8
    uint64_t f_3800; // +0x3800
    uint64_t f_3808; // +0x3808
    uint8_t pad_13[0x8]; // +0x3810
    uint64_t f_3818; // +0x3818
    uint8_t pad_14[0xa]; // +0x3820
    uint8_t f_382a; // +0x382a
};

// Functions
constexpr uint32_t fn_11b7cb0 = 0x11b7cb0u; // size=8645 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 03 00 00 66 44 0F 7F 84 24 30 03 00 00 66 0F 7F
constexpr uint32_t fn_33cb3e0 = 0x33cb3e0u; // size=3047 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 48 89 54 24 28 48 89 CE 48 8B 81 F8 00
constexpr uint32_t fn_350f7e0 = 0x350f7e0u; // size=3219 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 48 89 D6 49 89 CD 0F B6 81 2A 38 00 00

} // namespace stalzoner_sdk::sr_client_features_shop_pending
