#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ui_link\web.rs
namespace stalzoner_sdk::sr_client_screens_ui_link_web {

struct ScreensUiLinkWeb {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
};

// Functions
constexpr uint32_t fn_1665820 = 0x1665820u; // size=4816 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 48 89 8C 24 98 00 00 00 4A 8D 04 02 31

} // namespace stalzoner_sdk::sr_client_screens_ui_link_web
