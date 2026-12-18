#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\lang\message_format.rs
namespace stalzoner_sdk::sr_assets_lang_message_format {

struct LangMessageFormat {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint32_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_79e9c0 = 0x79e9c0u; // size=844 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4C 89 44 24 70 48 89 54 24 68 48 89 CB
constexpr uint32_t fn_79ed10 = 0x79ed10u; // size=3028 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 45 89 CF 4C 89 C3 48 89 54 24 68 49 89
constexpr uint32_t fn_79f8f0 = 0x79f8f0u; // size=5649 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 66 0F 7F BC 24 80 01 00 00 66 0F 7F B4
constexpr uint32_t fn_7a0f10 = 0x7a0f10u; // size=424 AOB: 56 57 53 48 83 EC 30 4D 39 C8 0F 83 ?? ?? ?? ?? 48 B8 83 00 00 00 00 00 80 00 EB 10 0F 1F 40 00
constexpr uint32_t fn_7a10c0 = 0x7a10c0u; // size=447 AOB: 56 57 53 48 83 EC 30 4D 39 C8 0F 83 ?? ?? ?? ?? B8 01 00 00 00 49 BA 83 00 00 00 00 00 80 00 EB
constexpr uint32_t fn_7a1280 = 0x7a1280u; // size=1126 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 4D 89 CF 4D 29 C7 0F 82 ?? ?? ?? ?? 49 39 D1 0F

} // namespace stalzoner_sdk::sr_assets_lang_message_format
