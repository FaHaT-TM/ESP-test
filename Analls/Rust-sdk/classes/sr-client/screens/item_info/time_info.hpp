#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\time_info.rs
namespace stalzoner_sdk::sr_client_screens_item_info_time_info {

struct ScreensItemInfoTimeInfo {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x8]; // +0x20
    vec128 f_28; // +0x28
    uint8_t pad_02[0x18]; // +0x38
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    uint64_t f_a0; // +0xa0
};

// Functions
constexpr uint32_t fn_1e75ed0 = 0x1e75ed0u; // size=2884 AOB: 41 56 56 57 53 48 81 EC 48 01 00 00 4C 89 C7 48 89 D3 48 89 CE 4C 89 84 24 F0 00 00 00 4C 8D B2

} // namespace stalzoner_sdk::sr_client_screens_item_info_time_info
