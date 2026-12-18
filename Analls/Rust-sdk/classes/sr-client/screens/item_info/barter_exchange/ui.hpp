#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\barter_exchange\ui.rs
namespace stalzoner_sdk::sr_client_screens_item_info_barter_exchange_ui {

struct ScreensItemInfoBarterExchangeUi {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_03[0x8]; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x4]; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
};

// Functions
constexpr uint32_t fn_31c3460 = 0x31c3460u; // size=3413 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 08 00 00 4C 89 44 24 58 48 85 D2 74 61 49 89 D6

} // namespace stalzoner_sdk::sr_client_screens_item_info_barter_exchange_ui
