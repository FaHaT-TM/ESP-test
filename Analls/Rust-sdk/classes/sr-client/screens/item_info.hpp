#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info.rs
namespace stalzoner_sdk::sr_client_screens_item_info {

struct ScreensItemInfo {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x38]; // +0x48
    uint64_t f_80; // +0x80
};

// Functions
constexpr uint32_t fn_209eb20 = 0x209eb20u; // size=28203 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 0A 00 00 44 0F 29 BC 24 F0 09 00 00 66 44 0F 7F
constexpr uint32_t fn_20f8c70 = 0x20f8c70u; // size=2245 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 05 00 00 66 0F 7F BC 24 E0 05 00 00 66 0F 7F B4
constexpr uint32_t fn_20fa470 = 0x20fa470u; // size=2043 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 66 44 0F 7F 84 24 20 01 00 00 66 0F 7F
constexpr uint32_t fn_20fac70 = 0x20fac70u; // size=367 AOB: 41 56 56 57 53 48 83 EC 28 48 81 C1 80 01 00 00 E8 ?? ?? ?? ?? 48 83 38 00 0F 88 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_item_info
