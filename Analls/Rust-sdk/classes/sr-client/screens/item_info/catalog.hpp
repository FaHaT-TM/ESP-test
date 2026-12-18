#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\catalog.rs
namespace stalzoner_sdk::sr_client_screens_item_info_catalog {

struct ScreensItemInfoCatalog {
    uint8_t pad_00[0x2]; // +0x0
    vec128 f_2; // +0x2
    uint8_t pad_01[0x6]; // +0x12
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint8_t pad_02[0x18]; // +0x38
    uint64_t f_50; // +0x50
    vec128 f_58; // +0x58
    uint64_t f_68; // +0x68
    uint8_t pad_03[0x30]; // +0x70
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x110]; // +0xa8
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_05[0x18]; // +0x1c0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_06[0x30]; // +0x1e0
    uint64_t f_210; // +0x210
    uint8_t pad_07[0x68]; // +0x218
    uint32_t f_280; // +0x280
};

// Functions
constexpr uint32_t fn_ed2c60 = 0xed2c60u; // size=5950 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 66 0F 7F B4 24 70 01 00 00 4D 89 CF 4C

} // namespace stalzoner_sdk::sr_client_screens_item_info_catalog
