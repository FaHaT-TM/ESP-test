#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\auction\search.rs
namespace stalzoner_sdk::sr_client_features_auction_search {

struct FeaturesAuctionSearch {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x2]; // +0xe
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x10]; // +0x28
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x8]; // +0x48
    uint64_t f_50; // +0x50
};

// Functions
constexpr uint32_t fn_ced7d0 = 0xced7d0u; // size=874 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 48 89 CE 0F B6 84 24 30 01 00 00 4C 8B
constexpr uint32_t fn_f2f130 = 0xf2f130u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 45 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_f2f1e0 = 0xf2f1e0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 45 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_auction_search
