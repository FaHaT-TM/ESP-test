#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\block_icons.rs
namespace stalzoner_sdk::sr_client_screens_item_info_block_icons {

struct ScreensItemInfoBlockIcons {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x88]; // +0x18
    uint64_t f_a0; // +0xa0
    uint8_t pad_02[0x1440]; // +0xa8
    uint64_t f_14e8; // +0x14e8
    uint64_t f_14f0; // +0x14f0
    uint64_t f_14f8; // +0x14f8
    uint64_t f_1500; // +0x1500
    vec128 f_1508; // +0x1508
};

// Functions
constexpr uint32_t fn_2c7d330 = 0x2c7d330u; // size=4347 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 B3 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 10 B3
constexpr uint32_t fn_2c7e430 = 0x2c7e430u; // size=820 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 59 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 C3 48 89 D7 48

} // namespace stalzoner_sdk::sr_client_screens_item_info_block_icons
