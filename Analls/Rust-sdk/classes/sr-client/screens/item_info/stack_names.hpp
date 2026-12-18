#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\stack_names.rs
namespace stalzoner_sdk::sr_client_screens_item_info_stack_names {

struct ScreensItemInfoStackNames {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x2
    uint64_t f_5; // +0x5
    uint8_t pad_02[0x3]; // +0xd
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_03[0x58]; // +0x28
    uint64_t f_80; // +0x80
    uint8_t pad_04[0x170]; // +0x88
    uint64_t f_1f8; // +0x1f8
    uint8_t pad_05[0xf18]; // +0x200
    uint64_t f_1118; // +0x1118
};

// Heap globals
constexpr uint32_t g_ptr_4db6d80 = 0x4db6d80u; // val=0x1caa8c50260 xrefs=4

// Functions
constexpr uint32_t fn_107fb10 = 0x107fb10u; // size=2147 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 06 00 00 48 89 CE 48 8B 82 18 11 00 00 48 85 C0
constexpr uint32_t fn_1080380 = 0x1080380u; // size=4799 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 08 00 00 66 44 0F 7F 84 24 20 08 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_item_info_stack_names
