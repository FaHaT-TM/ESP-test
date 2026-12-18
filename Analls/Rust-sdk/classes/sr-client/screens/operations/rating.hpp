#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\operations\rating.rs
namespace stalzoner_sdk::sr_client_screens_operations_rating {

struct ScreensOperationsRating {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x51]; // +0x28
    uint8_t f_79; // +0x79
    uint8_t pad_03[0xce]; // +0x7a
    uint32_t f_148; // +0x148
    uint32_t f_14c; // +0x14c
    uint8_t pad_04[0x50]; // +0x150
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_05[0x60]; // +0x1a8
    uint64_t f_208; // +0x208
    uint8_t pad_06[0x38]; // +0x210
    uint64_t f_248; // +0x248
};

// Functions
constexpr uint32_t fn_1bf1c60 = 0x1bf1c60u; // size=361 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 48 89 D7 48 8B 42 10 48 BA FF FF FF FF FF FF FF
constexpr uint32_t fn_1c6c1d0 = 0x1c6c1d0u; // size=3225 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 A0 13 00
constexpr uint32_t fn_1e1beb0 = 0x1e1beb0u; // size=353 AOB: 41 56 56 57 53 48 83 EC 78 48 89 D0 49 83 B8 80 01 00 00 FF 41 0F 95 C1 4D 8B 90 48 02 00 00 4D
constexpr uint32_t fn_1e1c020 = 0x1e1c020u; // size=534 AOB: 41 57 41 56 56 57 53 48 81 EC 80 02 00 00 0F 29 B4 24 70 02 00 00 48 89 D6 48 89 CF F3 0F 10 B4
constexpr uint32_t fn_1e27730 = 0x1e27730u; // size=663 AOB: 41 57 41 56 56 57 55 53 48 81 EC 88 00 00 00 44 0F 29 4C 24 70 44 0F 29 44 24 60 0F 29 7C 24 50

} // namespace stalzoner_sdk::sr_client_screens_operations_rating
