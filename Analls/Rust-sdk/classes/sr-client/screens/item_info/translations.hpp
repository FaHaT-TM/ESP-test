#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\translations.rs
namespace stalzoner_sdk::sr_client_screens_item_info_translations {

struct ScreensItemInfoTranslations {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
};

// Functions
constexpr uint32_t fn_10819c0 = 0x10819c0u; // size=4269 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 0F 29 BC 24 00 02 00 00 0F 29 B4 24 F0

} // namespace stalzoner_sdk::sr_client_screens_item_info_translations
