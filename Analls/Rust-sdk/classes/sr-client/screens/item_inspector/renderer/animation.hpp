#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_inspector\renderer\animation.rs
namespace stalzoner_sdk::sr_client_screens_item_inspector_renderer_animation {

struct ScreensItemInspectorRendererAnimation {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    uint8_t pad_01[0x78]; // +0x88
    uint64_t f_100; // +0x100
    uint8_t pad_02[0x48]; // +0x108
    uint64_t f_150; // +0x150
    uint8_t pad_03[0x120]; // +0x158
    vec128 f_278; // +0x278
    vec128 f_288; // +0x288
    uint64_t f_298; // +0x298
    uint64_t f_2a0; // +0x2a0
    uint8_t pad_04[0x4d8]; // +0x2a8
    uint64_t f_780; // +0x780
    uint64_t f_788; // +0x788
};

// Functions
constexpr uint32_t fn_31031d0 = 0x31031d0u; // size=5201 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 08 00 00 48 89 CD 49 83 B8 78 07 00 00 FF 0F 84

} // namespace stalzoner_sdk::sr_client_screens_item_inspector_renderer_animation
