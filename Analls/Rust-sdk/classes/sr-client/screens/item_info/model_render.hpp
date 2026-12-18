#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\model_render.rs
namespace stalzoner_sdk::sr_client_screens_item_info_model_render {

struct ScreensItemInfoModelRender {
    uint8_t pad_00[0x4]; // +0x0
    double f_4; // +0x4
    uint8_t pad_01[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    vec128 f_60; // +0x60
    uint8_t pad_02[0x8]; // +0x70
    vec128 f_78; // +0x78
    uint8_t pad_03[0x28]; // +0x88
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_04[0x68]; // +0xc0
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
};

// Functions
constexpr uint32_t fn_25289f0 = 0x25289f0u; // size=2757 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 03 00 00 44 0F 29 AC 24 40 03 00 00 44 0F 29 A4

} // namespace stalzoner_sdk::sr_client_screens_item_info_model_render
