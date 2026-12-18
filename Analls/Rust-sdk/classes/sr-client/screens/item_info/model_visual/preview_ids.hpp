#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\model_visual\preview_ids.rs
namespace stalzoner_sdk::sr_client_screens_item_info_model_visual_preview_ids {

struct ScreensItemInfoModelVisualPreviewIds {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x50]; // +0x30
    uint64_t f_80; // +0x80
};

// Functions
constexpr uint32_t fn_2d00410 = 0x2d00410u; // size=1979 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 4D 89 C7 48 89 D3 49 89 CE 48 8B B2 80

} // namespace stalzoner_sdk::sr_client_screens_item_info_model_visual_preview_ids
