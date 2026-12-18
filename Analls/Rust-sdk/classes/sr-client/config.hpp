#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\config.rs
namespace stalzoner_sdk::sr_client_config {

struct Config {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_02[0x3]; // +0xb
    uint64_t f_e; // +0xe
    uint8_t pad_03[0x2]; // +0x16
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_04[0x4]; // +0x30
    uint8_t f_34; // +0x34
    uint8_t pad_05[0x393]; // +0x35
    uint64_t f_3c8; // +0x3c8
    uint64_t f_3d0; // +0x3d0
    uint8_t pad_06[0x130]; // +0x3d8
    uint64_t f_508; // +0x508
    uint64_t f_510; // +0x510
};

// Heap globals
constexpr uint32_t g_ptr_4db3f10 = 0x4db3f10u; // val=0x1caa6210300 xrefs=2
constexpr uint32_t g_ptr_4db6038 = 0x4db6038u; // val=0x1caa6130720 xrefs=3

// Functions
constexpr uint32_t fn_cedb40 = 0xcedb40u; // size=42062 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 0C 00 00 66 44 0F 7F BC 24 80 0C 00 00 66 44 0F
constexpr uint32_t fn_cf7f90 = 0xcf7f90u; // size=40585 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 0C 00 00 66 44 0F 7F BC 24 60 0C 00 00 66 44 0F
constexpr uint32_t fn_e38db0 = 0xe38db0u; // size=791 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC E8 ?? ?? ?? ?? 89 CE 48 83 BA 00 05 00 00 FF 74 20 48 8B BA
constexpr uint32_t fn_23b1070 = 0x23b1070u; // size=2774 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 E8 ?? ?? ?? ?? B9 F5

} // namespace stalzoner_sdk::sr_client_config
