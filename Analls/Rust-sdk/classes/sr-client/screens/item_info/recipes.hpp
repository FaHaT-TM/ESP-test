#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\recipes.rs
namespace stalzoner_sdk::sr_client_screens_item_info_recipes {

struct ScreensItemInfoRecipes {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint8_t pad_02[0x8]; // +0x10
    uint32_t f_18; // +0x18
    uint8_t pad_03[0x1c]; // +0x1c
    uint64_t f_38; // +0x38
    uint8_t pad_04[0xc60]; // +0x40
    uint64_t f_ca0; // +0xca0
    uint8_t pad_05[0x20]; // +0xca8
    uint64_t f_cc8; // +0xcc8
    uint64_t f_cd0; // +0xcd0
};

// Functions
constexpr uint32_t fn_d2c2e0 = 0xd2c2e0u; // size=22449 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 03 00 00 66 44 0F 7F 9C 24 20 03 00 00 66 44 0F
constexpr uint32_t fn_d31aa0 = 0xd31aa0u; // size=22321 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 03 00 00 66 44 0F 7F 9C 24 10 03 00 00 66 44 0F
constexpr uint32_t fn_dfb690 = 0xdfb690u; // size=284 AOB: 56 57 48 81 EC 08 02 00 00 48 83 7A 40 00 0F 84 ?? ?? ?? ?? 48 8B 42 38 44 8B 40 18 48 8B 11 48

} // namespace stalzoner_sdk::sr_client_screens_item_info_recipes
