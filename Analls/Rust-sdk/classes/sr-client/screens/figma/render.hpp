#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\figma\render.rs
namespace stalzoner_sdk::sr_client_screens_figma_render {

struct ScreensFigmaRender {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    uint64_t f_30; // +0x30
};

// Functions
constexpr uint32_t fn_a69070 = 0xa69070u; // size=4337 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 05 00 00 66 44 0F 7F 84 24 60 05 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_figma_render
