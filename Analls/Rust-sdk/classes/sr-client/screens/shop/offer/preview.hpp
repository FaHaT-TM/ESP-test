#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\offer\preview.rs
namespace stalzoner_sdk::sr_client_screens_shop_offer_preview {

struct ScreensShopOfferPreview {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x50
    float f_58; // +0x58
    uint8_t pad_03[0x544]; // +0x5c
    uint64_t f_5a0; // +0x5a0
    uint8_t pad_04[0x294]; // +0x5a8
    vec128 f_83c; // +0x83c
    vec128 f_84c; // +0x84c
    vec128 f_85c; // +0x85c
    uint8_t pad_05[0x4]; // +0x86c
    vec128 f_870; // +0x870
    vec128 f_880; // +0x880
    uint8_t pad_06[0x6]; // +0x890
    uint32_t f_896; // +0x896
    uint32_t f_89a; // +0x89a
};

// Functions
constexpr uint32_t fn_279c5d0 = 0x279c5d0u; // size=2561 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 4E 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 94 24 30 4E

} // namespace stalzoner_sdk::sr_client_screens_shop_offer_preview
