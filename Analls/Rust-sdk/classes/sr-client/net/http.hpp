#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\net\http.rs
namespace stalzoner_sdk::sr_client_net_http {

struct NetHttp {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_02[0x1]; // +0x7
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_03[0x8]; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_04[0x48]; // +0x58
    uint32_t f_a0; // +0xa0
    uint8_t f_a4; // +0xa4
    uint8_t pad_05[0x13]; // +0xa5
    uint32_t f_b8; // +0xb8
    uint8_t pad_06[0xc]; // +0xbc
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t pad_07[0x10]; // +0xe8
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_08[0x20]; // +0x108
    uint64_t f_128; // +0x128
    uint8_t pad_09[0x10]; // +0x130
    vec128 f_140; // +0x140
    uint64_t f_150; // +0x150
    uint8_t pad_10[0xf0]; // +0x158
    uint64_t f_248; // +0x248
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint8_t pad_11[0x180]; // +0x260
    uint64_t f_3e0; // +0x3e0
    uint32_t f_3e8; // +0x3e8
    uint8_t pad_12[0x14]; // +0x3ec
    uint64_t f_400; // +0x400
    uint64_t f_408; // +0x408
};

// Functions
constexpr uint32_t fn_ce9d90 = 0xce9d90u; // size=2487 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 0F 29 BC 24 90 02 00 00 0F 29 B4 24 80
constexpr uint32_t fn_cea750 = 0xcea750u; // size=1021 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 4C 89 C8 48 89 CE 4C 8B 6A 50 4D 85 ED
constexpr uint32_t fn_ceab50 = 0xceab50u; // size=1021 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 4C 89 C8 48 89 CE 4C 8B 6A 50 4D 85 ED
constexpr uint32_t fn_ceaf50 = 0xceaf50u; // size=1021 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 4C 89 C8 48 89 CE 4C 8B 6A 50 4D 85 ED
constexpr uint32_t fn_ceb350 = 0xceb350u; // size=1603 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 4D 89 CF 48 89 CE 48 8B BC 24 D0 02 00
constexpr uint32_t fn_e6bbd0 = 0xe6bbd0u; // size=319 AOB: 48 81 EC D8 00 00 00 48 89 54 24 28 4C 89 44 24 30 48 8B 05 ?? ?? ?? ?? 48 83 F8 02 0F 82 15 01
constexpr uint32_t fn_e9fd40 = 0xe9fd40u; // size=1846 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 4D 89 CE 4C 89 C7 48 89 D3 48 89 CE 4C
constexpr uint32_t fn_16246f0 = 0x16246f0u; // size=481 AOB: 41 56 56 57 53 48 81 EC D8 00 00 00 44 89 CE 44 89 C7 48 89 CB 44 89 C0 83 F0 02 44 89 C9 81 F1
constexpr uint32_t fn_16248e0 = 0x16248e0u; // size=1689 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 20 01 00 00 4C 89 C3 48 89 D7 48 89 CE 48 8D 8C 24 D8
constexpr uint32_t fn_2f1d980 = 0x2f1d980u; // size=2663 AOB: 41 57 41 56 56 57 53 48 81 EC 40 02 00 00 80 B9 1C 04 00 00 00 0F 85 ?? ?? ?? ?? 48 89 D6 48 89

} // namespace stalzoner_sdk::sr_client_net_http
