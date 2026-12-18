#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\ranks.rs
namespace stalzoner_sdk::sr_client_screens_item_info_ranks {

struct ScreensItemInfoRanks {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
};

// Functions
constexpr uint32_t fn_e10760 = 0xe10760u; // size=2532 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 48 89 D6 49 89 CF 48 8D 15 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_screens_item_info_ranks
