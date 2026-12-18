#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\handbook\search.rs
namespace stalzoner_sdk::sr_client_screens_handbook_search {

struct ScreensHandbookSearch {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0xe]; // +0x2
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_03[0x20]; // +0x30
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_05[0x20]; // +0x78
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_06[0x18]; // +0xa8
    vec128 f_c0; // +0xc0
    uint8_t pad_07[0x58]; // +0xd0
    uint32_t f_128; // +0x128
    uint8_t pad_08[0x6ac]; // +0x12c
    uint64_t f_7d8; // +0x7d8
    uint8_t pad_09[0x30]; // +0x7e0
    uint64_t f_810; // +0x810
    uint8_t pad_10[0x18]; // +0x818
    uint64_t f_830; // +0x830
    uint64_t f_838; // +0x838
    uint8_t pad_11[0x2570]; // +0x840
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_32f56d0 = 0x32f56d0u; // size=5165 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 1E 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CB 48 8B 82 10

} // namespace stalzoner_sdk::sr_client_screens_handbook_search
