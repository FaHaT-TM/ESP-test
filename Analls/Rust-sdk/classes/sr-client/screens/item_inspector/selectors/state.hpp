#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_inspector\selectors\state.rs
namespace stalzoner_sdk::sr_client_screens_item_inspector_selectors_state {

struct ScreensItemInspectorSelectorsState {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_f13300 = 0xf13300u; // size=726 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 0F 29 B4 24 90 00 00 00 4C 89 C6 48 8B

} // namespace stalzoner_sdk::sr_client_screens_item_inspector_selectors_state
