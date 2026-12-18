#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\model_visual.rs
namespace stalzoner_sdk::sr_client_screens_item_info_model_visual {

struct ScreensItemInfoModelVisual {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x8]; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x38]; // +0x48
    uint64_t f_80; // +0x80
    uint32_t f_88; // +0x88
    uint8_t pad_04[0x4]; // +0x8c
    vec128 f_90; // +0x90
    uint8_t pad_05[0xb0]; // +0xa0
    vec128 f_150; // +0x150
    vec128 f_160; // +0x160
    uint64_t f_170; // +0x170
    uint32_t f_178; // +0x178
    uint32_t f_17c; // +0x17c
    uint8_t pad_06[0x40]; // +0x180
    vec128 f_1c0; // +0x1c0
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_07[0x248]; // +0x1e0
    vec128 f_428; // +0x428
    vec128 f_438; // +0x438
    vec128 f_448; // +0x448
    vec128 f_458; // +0x458
    uint64_t f_468; // +0x468
    uint32_t f_470; // +0x470
    uint8_t pad_08[0x30]; // +0x474
    uint32_t f_4a4; // +0x4a4
    uint8_t pad_09[0x5]; // +0x4a8
    uint8_t f_4ad; // +0x4ad
};

// Functions
constexpr uint32_t fn_ecf420 = 0xecf420u; // size=5656 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 08 00 00 48 89 CE 49 83 39 00 0F 88 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_screens_item_info_model_visual
