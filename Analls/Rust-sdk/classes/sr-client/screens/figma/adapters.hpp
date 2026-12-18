#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\figma\adapters.rs
namespace stalzoner_sdk::sr_client_screens_figma_adapters {

struct ScreensFigmaAdapters {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x8]; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x30]; // +0x30
    uint32_t f_60; // +0x60
};

// Functions
constexpr uint32_t fn_23e6f40 = 0x23e6f40u; // size=327 AOB: 41 56 56 57 53 48 83 EC 78 48 8B 7A 18 48 8B 47 10 49 BA FF FF FF FF FF FF FF 7F 4C 39 D0 0F 83

} // namespace stalzoner_sdk::sr_client_screens_figma_adapters
