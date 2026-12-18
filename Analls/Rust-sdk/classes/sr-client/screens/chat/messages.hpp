#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\chat\messages.rs
namespace stalzoner_sdk::sr_client_screens_chat_messages {

struct ScreensChatMessages {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    float f_20; // +0x20
    uint8_t pad_02[0x4]; // +0x24
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
};

// Functions
constexpr uint32_t fn_29eb4e0 = 0x29eb4e0u; // size=826 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 0F 29 B4 24 80 00 00 00 4C 89 4C 24 60
constexpr uint32_t fn_2a0cef0 = 0x2a0cef0u; // size=12126 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 08 00 00 4C 89 CE 4D 89 C7 48 89 94 24 98 00 00

} // namespace stalzoner_sdk::sr_client_screens_chat_messages
