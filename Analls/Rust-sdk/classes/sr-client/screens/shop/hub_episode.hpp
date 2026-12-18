#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\hub_episode.rs
namespace stalzoner_sdk::sr_client_screens_shop_hub_episode {

struct ScreensShopHubEpisode {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
};

// Functions
constexpr uint32_t fn_2e4c980 = 0x2e4c980u; // size=912 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 00 01 00 00 4C 89 CB 4D 89 C6 48 89 D7 48 89 CE 48 8B

} // namespace stalzoner_sdk::sr_client_screens_shop_hub_episode
