#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\new_year\pages\receipts.rs
namespace stalzoner_sdk::sr_client_screens_new_year_pages_receipts {

struct ScreensNewYearPagesReceipts {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0xa8]; // +0x20
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint64_t f_f8; // +0xf8
    uint8_t pad_02[0xd0]; // +0x100
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_03[0x1c8]; // +0x1e0
    uint64_t f_3a8; // +0x3a8
};

// Functions
constexpr uint32_t fn_b66160 = 0xb66160u; // size=3858 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 00 18 00

} // namespace stalzoner_sdk::sr_client_screens_new_year_pages_receipts
