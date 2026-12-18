#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pause_menu.rs
namespace stalzoner_sdk::sr_client_screens_pause_menu {

struct ScreensPauseMenu {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint8_t pad_01[0x8]; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint8_t pad_02[0x80]; // +0x40
    vec128 f_c0; // +0xc0
    uint8_t pad_03[0x48]; // +0xd0
    uint64_t f_118; // +0x118
    uint8_t pad_04[0x30]; // +0x120
    uint64_t f_150; // +0x150
    uint8_t pad_05[0x48]; // +0x158
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_06[0x1e0]; // +0x1a8
    vec128 f_388; // +0x388
    vec128 f_398; // +0x398
    uint64_t f_3a8; // +0x3a8
    uint8_t pad_07[0x10]; // +0x3b0
    vec128 f_3c0; // +0x3c0
    uint8_t pad_08[0x8]; // +0x3d0
    vec128 f_3d8; // +0x3d8
    vec128 f_3e8; // +0x3e8
    uint8_t pad_09[0x8]; // +0x3f8
    vec128 f_400; // +0x400
    uint8_t pad_10[0x8]; // +0x410
    vec128 f_418; // +0x418
    uint8_t pad_11[0x8]; // +0x428
    vec128 f_430; // +0x430
    uint8_t pad_12[0x8]; // +0x440
    vec128 f_448; // +0x448
    uint8_t pad_13[0x8]; // +0x458
    vec128 f_460; // +0x460
    uint8_t pad_14[0x8]; // +0x470
    vec128 f_478; // +0x478
    uint8_t pad_15[0x8]; // +0x488
    vec128 f_490; // +0x490
    uint8_t pad_16[0x8]; // +0x4a0
    vec128 f_4a8; // +0x4a8
    uint8_t pad_17[0x8]; // +0x4b8
    vec128 f_4c0; // +0x4c0
    uint8_t pad_18[0x28]; // +0x4d0
    double f_4f8; // +0x4f8
    uint8_t pad_19[0x5]; // +0x500
    uint8_t f_505; // +0x505
    uint8_t pad_20[0x7a]; // +0x506
    vec128 f_580; // +0x580
    uint8_t pad_21[0x8]; // +0x590
    vec128 f_598; // +0x598
    uint8_t pad_22[0x8]; // +0x5a8
    vec128 f_5b0; // +0x5b0
    uint8_t pad_23[0x8]; // +0x5c0
    vec128 f_5c8; // +0x5c8
    uint8_t pad_24[0x8]; // +0x5d8
    vec128 f_5e0; // +0x5e0
    uint8_t pad_25[0x8]; // +0x5f0
    vec128 f_5f8; // +0x5f8
    uint8_t pad_26[0x8]; // +0x608
    vec128 f_610; // +0x610
    uint8_t pad_27[0x8]; // +0x620
    vec128 f_628; // +0x628
    uint8_t pad_28[0x8]; // +0x638
    vec128 f_640; // +0x640
    uint8_t pad_29[0x8]; // +0x650
    vec128 f_658; // +0x658
    uint8_t pad_30[0x8]; // +0x668
    double f_670; // +0x670
    vec128 f_678; // +0x678
    uint8_t pad_31[0x8]; // +0x688
    double f_690; // +0x690
    uint8_t pad_32[0x5]; // +0x698
    uint8_t f_69d; // +0x69d
    uint8_t pad_33[0xa]; // +0x69e
    vec128 f_6a8; // +0x6a8
    uint8_t pad_34[0x8]; // +0x6b8
    vec128 f_6c0; // +0x6c0
    uint8_t pad_35[0x8]; // +0x6d0
    vec128 f_6d8; // +0x6d8
    uint8_t pad_36[0x8]; // +0x6e8
    vec128 f_6f0; // +0x6f0
    uint8_t pad_37[0x28]; // +0x700
    double f_728; // +0x728
    uint8_t pad_38[0x5]; // +0x730
    uint8_t f_735; // +0x735
    uint8_t pad_39[0xa2]; // +0x736
    uint64_t f_7d8; // +0x7d8
    uint8_t pad_40[0x4a8]; // +0x7e0
    vec128 f_c88; // +0xc88
    uint8_t pad_41[0x8]; // +0xc98
    vec128 f_ca0; // +0xca0
    uint8_t pad_42[0x8]; // +0xcb0
    vec128 f_cb8; // +0xcb8
    uint8_t pad_43[0x8]; // +0xcc8
    vec128 f_cd0; // +0xcd0
    uint8_t pad_44[0x8]; // +0xce0
    vec128 f_ce8; // +0xce8
    uint8_t pad_45[0x8]; // +0xcf8
    vec128 f_d00; // +0xd00
    uint8_t pad_46[0x8]; // +0xd10
    vec128 f_d18; // +0xd18
    uint8_t pad_47[0x8]; // +0xd28
    vec128 f_d30; // +0xd30
    uint8_t pad_48[0x8]; // +0xd40
    vec128 f_d48; // +0xd48
    uint8_t pad_49[0x8]; // +0xd58
    vec128 f_d60; // +0xd60
    uint8_t pad_50[0x28]; // +0xd70
    double f_d98; // +0xd98
    uint8_t pad_51[0x5]; // +0xda0
    uint8_t f_da5; // +0xda5
    uint8_t pad_52[0x18ca]; // +0xda6
    uint64_t f_2670; // +0x2670
    uint8_t pad_53[0x8]; // +0x2678
    uint64_t f_2680; // +0x2680
    uint8_t pad_54[0x728]; // +0x2688
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1762c00 = 0x1762c00u; // size=546 AOB: 56 48 81 EC 40 02 00 00 80 3A 00 74 0B 31 C0 48 81 C4 40 02 00 00 5E C3 44 8B 42 04 41 8D 80 00
constexpr uint32_t fn_17640e0 = 0x17640e0u; // size=34100 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 43 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 80 43 00
constexpr uint32_t fn_191fe60 = 0x191fe60u; // size=480 AOB: 56 57 53 48 83 EC 20 48 89 CE 48 8B 82 A0 01 00 00 48 B9 FF FF FF FF FF FF FF 7F 48 39 48 10 0F
constexpr uint32_t fn_195aba0 = 0x195aba0u; // size=472 AOB: 56 53 48 83 EC 28 48 89 CE 48 8B 82 D8 07 00 00 48 B9 FF FF FF FF FF FF FF 7F 48 39 48 10 0F 83
constexpr uint32_t fn_19a9020 = 0x19a9020u; // size=488 AOB: 56 57 53 48 83 EC 20 48 89 CE 48 8B 42 18 48 B9 FF FF FF FF FF FF FF 7F 48 39 48 10 0F 83 B8 01
constexpr uint32_t fn_1a070b0 = 0x1a070b0u; // size=469 AOB: 56 53 48 83 EC 28 48 89 CE 48 8B 42 20 48 B9 FF FF FF FF FF FF FF 7F 48 39 48 10 0F 83 A6 01 00
constexpr uint32_t fn_1a09390 = 0x1a09390u; // size=472 AOB: 56 53 48 83 EC 28 48 89 CE 48 8B 82 50 01 00 00 48 B9 FF FF FF FF FF FF FF 7F 48 39 48 10 0F 83
constexpr uint32_t fn_1a20ea0 = 0x1a20ea0u; // size=472 AOB: 56 53 48 83 EC 28 48 89 CE 48 8B 82 18 01 00 00 48 B9 FF FF FF FF FF FF FF 7F 48 39 48 10 0F 83

} // namespace stalzoner_sdk::sr_client_screens_pause_menu
