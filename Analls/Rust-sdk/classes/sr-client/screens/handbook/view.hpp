#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\handbook\view.rs
namespace stalzoner_sdk::sr_client_screens_handbook_view {

struct ScreensHandbookView {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_29430e0 = 0x29430e0u; // size=512 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 4C 89 C3 48 89 D7 48 89 CE 48 8B 49 38 48 85 C9

} // namespace stalzoner_sdk::sr_client_screens_handbook_view
