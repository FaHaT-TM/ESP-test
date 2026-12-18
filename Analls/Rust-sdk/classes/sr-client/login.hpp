#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\login.rs
namespace stalzoner_sdk::sr_client_login {

struct Login {
    uint8_t pad_00[0x7]; // +0x0
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_05[0x8]; // +0x78
    vec128 f_80; // +0x80
    uint8_t pad_06[0x8]; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_07[0x48]; // +0xa8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_08[0x10]; // +0x108
    vec128 f_118; // +0x118
};

// Heap globals
constexpr uint32_t g_ptr_4dbc038 = 0x4dbc038u; // val=0x1cac8af0c80 xrefs=3

// Functions
constexpr uint32_t fn_2e15130 = 0x2e15130u; // size=1124 AOB: 41 57 41 56 56 57 53 48 81 EC 60 01 00 00 49 89 D6 48 89 CE B9 00 02 00 00 BA 80 00 00 00 E8 3D
constexpr uint32_t fn_2f3ba70 = 0x2f3ba70u; // size=1246 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 4C 89 CB 4D 89 C7 49 89 D6 48 89 CE B9
constexpr uint32_t fn_2f80800 = 0x2f80800u; // size=4009 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 0D 00 00 4D 89 CF 4C 89 84 24 80 00 00 00 48 89

} // namespace stalzoner_sdk::sr_client_login
