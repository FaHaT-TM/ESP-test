#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\handbook\articles.rs
namespace stalzoner_sdk::sr_client_screens_handbook_articles {

struct ScreensHandbookArticles {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint8_t pad_01[0x4]; // +0x2c
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint8_t pad_02[0x20]; // +0x78
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_03[0x68]; // +0xa8
    uint64_t f_110; // +0x110
    uint8_t pad_04[0x50]; // +0x118
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint8_t pad_05[0x78]; // +0x178
    uint64_t f_1f0; // +0x1f0
    uint8_t pad_06[0x480]; // +0x1f8
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_07[0x20]; // +0x688
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_08[0x38]; // +0x6b8
    uint64_t f_6f0; // +0x6f0
    uint64_t f_6f8; // +0x6f8
    uint8_t pad_09[0x8]; // +0x700
    uint64_t f_708; // +0x708
    uint8_t pad_10[0x38]; // +0x710
    uint64_t f_748; // +0x748
    uint64_t f_750; // +0x750
    uint64_t f_758; // +0x758
    uint8_t pad_11[0x74]; // +0x760
    uint8_t f_7d4; // +0x7d4
    uint8_t pad_12[0x3]; // +0x7d5
    uint64_t f_7d8; // +0x7d8
    uint8_t pad_13[0x30]; // +0x7e0
    uint64_t f_810; // +0x810
    uint64_t f_818; // +0x818
    uint64_t f_820; // +0x820
    uint8_t pad_14[0x8]; // +0x828
    uint64_t f_830; // +0x830
    uint64_t f_838; // +0x838
    uint8_t pad_15[0x38]; // +0x840
    vec128 f_878; // +0x878
    uint8_t pad_16[0x10]; // +0x888
    uint64_t f_898; // +0x898
    uint8_t pad_17[0x2510]; // +0x8a0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_32d87b0 = 0x32d87b0u; // size=74247 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 5F 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 A0 5F
constexpr uint32_t fn_32f9a30 = 0x32f9a30u; // size=637 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC A0 06 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF
constexpr uint32_t fn_32f9cb0 = 0x32f9cb0u; // size=2178 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 66 44 0F 7F 84 24 00 05 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_handbook_articles
