#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\sources\item_stack.rs
namespace stalzoner_sdk::sr_client_screens_item_info_sources_item_stack {

struct ScreensItemInfoSourcesItemStack {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint8_t pad_01[0x27]; // +0x14
    uint32_t f_3b; // +0x3b
    uint8_t pad_02[0x7d]; // +0x3f
    uint8_t f_bc; // +0xbc
    uint8_t pad_03[0x3]; // +0xbd
    vec128 f_c0; // +0xc0
    uint8_t pad_04[0x168]; // +0xd0
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_05[0x20]; // +0x248
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
    uint32_t f_278; // +0x278
    uint8_t pad_06[0x10ec]; // +0x27c
    uint64_t f_1368; // +0x1368
    uint64_t f_1370; // +0x1370
    uint8_t pad_07[0x20]; // +0x1378
    uint64_t f_1398; // +0x1398
    uint8_t pad_08[0x10]; // +0x13a0
    uint64_t f_13b0; // +0x13b0
    uint64_t f_13b8; // +0x13b8
    uint64_t f_13c0; // +0x13c0
    uint64_t f_13c8; // +0x13c8
};

// Functions
constexpr uint32_t fn_10c3530 = 0x10c3530u; // size=4249 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 8C 24 C0
constexpr uint32_t fn_10c45d0 = 0x10c45d0u; // size=1028 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 03 00 00 66 44 0F 7F 84 24 10 03 00 00 66 0F 7F
constexpr uint32_t fn_2a18220 = 0x2a18220u; // size=720 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 05 00 00 48 89 D7 48 89 CE 41 8B 58 10 41 89 D8

} // namespace stalzoner_sdk::sr_client_screens_item_info_sources_item_stack
