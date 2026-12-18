#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\texture\upload.rs
namespace stalzoner_sdk::sr_render_texture_upload {

struct TextureUpload {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4b95138u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_3bd3c90 = 0x3bd3c90u; // size=2511 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 4C 89 C7 48 89 D6 48 89 CB 48 8D 8A 80
constexpr uint32_t fn_3bfeed0 = 0x3bfeed0u; // size=2176 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 66 44 0F 7F BC 24 90 01 00 00 66 44 0F
constexpr uint32_t fn_3c01240 = 0x3c01240u; // size=3097 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 4C 89 CF 4D 89 C7 49 89 D6 48 89 CE 48
constexpr uint32_t fn_3c089a0 = 0x3c089a0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 37 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3c08a50 = 0x3c08a50u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 41 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3c08b00 = 0x3c08b00u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 43 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_texture_upload
