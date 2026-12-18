#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\santa_letter.rs
namespace stalzoner_sdk::sr_client_screens_santa_letter {

struct ScreensSantaLetter {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x10]; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_2eb1050 = 0x2eb1050u; // size=517 AOB: 41 56 56 57 55 53 48 83 EC 30 48 8B 81 78 68 09 00 48 85 C0 0F 84 ?? ?? ?? ?? 48 89 D6 48 8B 91

} // namespace stalzoner_sdk::sr_client_screens_santa_letter
