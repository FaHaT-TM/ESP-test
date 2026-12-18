#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pda\outpost.rs
namespace stalzoner_sdk::sr_client_screens_pda_outpost {

struct ScreensPdaOutpost {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_01[0x8]; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_03[0x18]; // +0x80
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0xe0]; // +0xa8
    uint64_t f_188; // +0x188
    uint8_t pad_05[0x38]; // +0x190
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_06[0x2bd8]; // +0x1d8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1ce9c60 = 0x1ce9c60u; // size=2379 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 44 0F 29 BC 24 80 01 00 00 44 0F 29 B4
constexpr uint32_t fn_1cea5b0 = 0x1cea5b0u; // size=899 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 0F B6 81 91 01 00 00 C6 81 91 01 00 00

} // namespace stalzoner_sdk::sr_client_screens_pda_outpost
