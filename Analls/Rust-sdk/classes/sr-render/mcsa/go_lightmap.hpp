#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\mcsa\go_lightmap.rs
namespace stalzoner_sdk::sr_render_mcsa_go_lightmap {

struct McsaGoLightmap {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint32_t f_20; // +0x20
    uint8_t pad_01[0xc]; // +0x24
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint32_t f_38; // +0x38
    uint8_t pad_02[0x4]; // +0x3c
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_3a89c70 = 0x3a89c70u; // size=4227 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 44 0F 29 BC 24 20 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_render_mcsa_go_lightmap
