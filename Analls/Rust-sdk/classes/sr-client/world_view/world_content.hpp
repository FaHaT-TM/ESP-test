#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world_view\world_content.rs
namespace stalzoner_sdk::sr_client_world_view_world_content {

struct WorldViewWorldContent {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_cd58f0 = 0xcd58f0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 6B 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_cd59a0 = 0xcd59a0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 6E 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_cd5a50 = 0xcd5a50u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 6F 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_world_view_world_content
