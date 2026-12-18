#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_inspector\guides.rs
namespace stalzoner_sdk::sr_client_screens_item_inspector_guides {

struct ScreensItemInspectorGuides {
    uint8_t pad_00[0x4]; // +0x0
    double f_4; // +0x4
    uint8_t pad_01[0xc]; // +0xc
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_1e351c0 = 0x1e351c0u; // size=393 AOB: 41 57 41 56 56 57 53 48 83 EC 50 48 8B 9C 24 A0 00 00 00 48 85 DB 0F 84 ?? ?? ?? ?? 4C 89 CF 49

} // namespace stalzoner_sdk::sr_client_screens_item_inspector_guides
