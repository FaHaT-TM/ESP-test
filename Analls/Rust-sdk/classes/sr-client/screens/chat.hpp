#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\chat.rs
namespace stalzoner_sdk::sr_client_screens_chat {

struct ScreensChat {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0xd8]; // +0x20
    uint64_t f_f8; // +0xf8
};

// Functions
constexpr uint32_t fn_ddbfe0 = 0xddbfe0u; // size=2288 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4C 89 CB 4C 89 C7 49 89 D7 48 89 CD 4C

} // namespace stalzoner_sdk::sr_client_screens_chat
