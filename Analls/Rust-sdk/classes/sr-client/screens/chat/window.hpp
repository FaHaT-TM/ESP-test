#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\chat\window.rs
namespace stalzoner_sdk::sr_client_screens_chat_window {

struct ScreensChatWindow {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_01[0x28]; // +0x38
    uint64_t f_60; // +0x60
    uint8_t pad_02[0x2c]; // +0x68
    double f_94; // +0x94
    uint8_t pad_03[0x1614]; // +0x9c
    uint64_t f_16b0; // +0x16b0
    uint8_t pad_04[0xd8]; // +0x16b8
    uint32_t f_1790; // +0x1790
    uint8_t pad_05[0x1184]; // +0x1794
    uint64_t f_2918; // +0x2918
    uint64_t f_2920; // +0x2920
    uint8_t pad_06[0x38]; // +0x2928
    uint64_t f_2960; // +0x2960
    uint8_t pad_07[0x448]; // +0x2968
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_08[0xf0]; // +0x2db8
    uint64_t f_2ea8; // +0x2ea8
    uint64_t f_2eb0; // +0x2eb0
};

// Functions
constexpr uint32_t fn_34405a0 = 0x34405a0u; // size=1012 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4C 8B A1 B0 16 00 00 4D 8B 4C 24 10 48
constexpr uint32_t fn_352cb70 = 0x352cb70u; // size=1328 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 0B 00 00 0F 29 B4 24 10 0B 00 00 48 89 CB 48 8B
constexpr uint32_t fn_35eb3a0 = 0x35eb3a0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 60 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_chat_window
