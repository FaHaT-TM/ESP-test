#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\handbook_links.rs
namespace stalzoner_sdk::sr_client_screens_item_info_handbook_links {

struct ScreensItemInfoHandbookLinks {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x100]; // +0x18
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint8_t pad_02[0x70]; // +0x128
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_03[0x40]; // +0x1a8
    uint64_t f_1e8; // +0x1e8
};

// Functions
constexpr uint32_t fn_31af630 = 0x31af630u; // size=804 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 30 48 89 CE 41 81 F8 00 00 80 5B 73 19 31 C0 83 F8 01
constexpr uint32_t fn_31afc50 = 0x31afc50u; // size=436 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 41 81 F8 00 00 90 5B 73 16 31 C0 83 F8 01 74 27 48 C7 01
constexpr uint32_t fn_31afe10 = 0x31afe10u; // size=221 AOB: 41 56 56 57 53 48 81 EC 58 02 00 00 4D 89 C1 41 89 D0 48 89 CE 48 8D 4C 24 20 48 89 F2 E8 FE F7
constexpr uint32_t fn_31afef0 = 0x31afef0u; // size=1951 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 66 44 0F 7F 84 24 A0 00 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_item_info_handbook_links
