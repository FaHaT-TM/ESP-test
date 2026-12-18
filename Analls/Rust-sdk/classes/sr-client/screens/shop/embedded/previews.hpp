#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\embedded\previews.rs
namespace stalzoner_sdk::sr_client_screens_shop_embedded_previews {

struct ScreensShopEmbeddedPreviews {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint32_t f_60; // +0x60
    vec128 f_64; // +0x64
};

// Functions
constexpr uint32_t fn_310b3e0 = 0x310b3e0u; // size=389 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC B0 00 00 00 4C 89 CE 4C 89 C7 48 89 D3 4C 8B BC 24 10

} // namespace stalzoner_sdk::sr_client_screens_shop_embedded_previews
