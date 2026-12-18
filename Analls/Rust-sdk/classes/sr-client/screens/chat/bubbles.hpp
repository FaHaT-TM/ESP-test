#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\chat\bubbles.rs
namespace stalzoner_sdk::sr_client_screens_chat_bubbles {

struct ScreensChatBubbles {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x4]; // +0x18
    uint8_t f_1c; // +0x1c
    uint8_t pad_02[0x1b]; // +0x1d
    uint32_t f_38; // +0x38
};

// Functions
constexpr uint32_t fn_15995f0 = 0x15995f0u; // size=700 AOB: 41 57 41 56 56 57 55 53 48 83 EC 28 48 83 FA 02 0F 82 ?? ?? ?? ?? 49 8B 00 4C 8B 49 08 4C 8B 18
constexpr uint32_t fn_15b3930 = 0x15b3930u; // size=407 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 4C 89 C6 48 89 D7 4C 8B AC 24 90 00 00 00 49 83
constexpr uint32_t fn_15cfa30 = 0x15cfa30u; // size=1796 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 49 89 D6 48 89 CB 48 8B 84 24 B0 00 00 00 48 89

} // namespace stalzoner_sdk::sr_client_screens_chat_bubbles
