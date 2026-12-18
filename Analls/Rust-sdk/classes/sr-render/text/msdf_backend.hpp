#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\text\msdf_backend.rs
namespace stalzoner_sdk::sr_render_text_msdf_backend {

struct TextMsdfBackend {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x10]; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x8]; // +0x38
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_3a35410 = 0x3a35410u; // size=969 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 49 89 D4 0F B6 02 4C 8B 72 08 48 8B 7A
constexpr uint32_t fn_3a357e0 = 0x3a357e0u; // size=932 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 49 89 D4 0F B6 02 4C 8B 7A 08 48 8B 7A

} // namespace stalzoner_sdk::sr_render_text_msdf_backend
