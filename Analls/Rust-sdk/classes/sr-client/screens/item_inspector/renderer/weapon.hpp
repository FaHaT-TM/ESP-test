#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_inspector\renderer\weapon.rs
namespace stalzoner_sdk::sr_client_screens_item_inspector_renderer_weapon {

struct ScreensItemInspectorRendererWeapon {
    uint8_t pad_00[0xf]; // +0x0
    uint8_t f_f; // +0xf
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_01[0x70]; // +0x50
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_02[0xc8]; // +0xd0
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_03[0x8]; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
};

// Functions
constexpr uint32_t fn_3101010 = 0x3101010u; // size=810 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 44 0F 29 AC 24 B0 00 00 00 44 0F 29 A4

} // namespace stalzoner_sdk::sr_client_screens_item_inspector_renderer_weapon
