#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\shop\session.rs
namespace stalzoner_sdk::sr_client_features_shop_session {

struct FeaturesShopSession {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_1f36ea0 = 0x1f36ea0u; // size=491 AOB: 41 56 56 57 53 48 81 EC A8 00 00 00 48 8B 7A 18 48 8B 72 20 48 8B 42 10 48 89 44 24 50 0F 10 02

} // namespace stalzoner_sdk::sr_client_features_shop_session
