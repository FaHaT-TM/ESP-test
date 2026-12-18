#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\hooks\clipping.rs
namespace stalzoner_sdk::sr_render_material_hooks_clipping {

struct MaterialHooksClipping {
    uint8_t pad_00[0x18]; // +0x0
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_3a30ee0 = 0x3a30ee0u; // size=68 AOB: 56 48 83 EC 20 48 89 CE 48 8D 15 ?? ?? ?? ?? 41 B8 12 00 00 00 0F 57 DB E8 ?? ?? ?? ?? 48 83 7E

} // namespace stalzoner_sdk::sr_render_material_hooks_clipping
