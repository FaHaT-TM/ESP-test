#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\tables.rs
namespace stalzoner_sdk::sr_client_screens_item_info_tables {

struct ScreensItemInfoTables {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x1f0]; // +0x20
    uint64_t f_210; // +0x210
};

// Functions
constexpr uint32_t fn_207e4e0 = 0x207e4e0u; // size=4950 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 03 00 00 0F 29 B4 24 70 03 00 00 49 89 D5 49 89
constexpr uint32_t fn_207fae0 = 0x207fae0u; // size=8230 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 06 00 00 44 0F 29 8C 24 50 06 00 00 44 0F 29 84

} // namespace stalzoner_sdk::sr_client_screens_item_info_tables
