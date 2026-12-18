#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\motif.rs
namespace stalzoner_sdk::sr_client_screens_item_info_motif {

struct ScreensItemInfoMotif {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0xe]; // +0x2
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x1]; // +0x18
    vec128 f_19; // +0x19
    uint8_t pad_03[0x27]; // +0x29
    uint32_t f_50; // +0x50
    uint8_t pad_04[0x6c]; // +0x54
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x10]; // +0xd0
    vec128 f_e0; // +0xe0
    uint8_t pad_06[0x1d8]; // +0xf0
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_07[0x18]; // +0x2d8
    uint64_t f_2f0; // +0x2f0
    uint8_t pad_08[0x10]; // +0x2f8
    uint32_t f_308; // +0x308
    uint8_t pad_09[0x288c]; // +0x30c
    uint64_t f_2b98; // +0x2b98
    uint8_t pad_10[0x70]; // +0x2ba0
    uint32_t f_2c10; // +0x2c10
};

// Functions
constexpr uint32_t fn_34f8700 = 0x34f8700u; // size=22860 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 35 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 10 35

} // namespace stalzoner_sdk::sr_client_screens_item_info_motif
