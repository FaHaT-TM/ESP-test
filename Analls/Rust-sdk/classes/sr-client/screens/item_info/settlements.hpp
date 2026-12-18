#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\settlements.rs
namespace stalzoner_sdk::sr_client_screens_item_info_settlements {

struct ScreensItemInfoSettlements {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x7]; // +0x18
    uint64_t f_1f; // +0x1f
    uint8_t pad_03[0x1]; // +0x27
    vec128 f_28; // +0x28
    uint64_t f_38; // +0x38
    uint8_t pad_04[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_05[0x48]; // +0x58
    uint64_t f_a0; // +0xa0
    uint8_t pad_06[0x20]; // +0xa8
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint64_t f_f8; // +0xf8
    uint8_t pad_07[0x48]; // +0x100
    uint64_t f_148; // +0x148
    uint8_t pad_08[0xc0]; // +0x150
    uint64_t f_210; // +0x210
};

// Functions
constexpr uint32_t fn_20bc5d0 = 0x20bc5d0u; // size=3883 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 66 44 0F 7F 84 24 20 02 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_item_info_settlements
