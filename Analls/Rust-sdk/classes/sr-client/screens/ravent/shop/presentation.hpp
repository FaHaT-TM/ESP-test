#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\shop\presentation.rs
namespace stalzoner_sdk::sr_client_screens_ravent_shop_presentation {

struct ScreensRaventShopPresentation {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    float f_10; // +0x10
    uint8_t pad_01[0x4]; // +0x14
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_deda50 = 0xdeda50u; // size=3596 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 66 44 0F 29 84 24 E0 00 00 00 66 0F 29

} // namespace stalzoner_sdk::sr_client_screens_ravent_shop_presentation
