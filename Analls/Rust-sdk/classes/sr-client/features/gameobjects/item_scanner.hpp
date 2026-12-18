#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\item_scanner.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_item_scanner {

struct FeaturesGameobjectsItemScanner {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
};

// Functions
constexpr uint32_t fn_18db830 = 0x18db830u; // size=559 AOB: 41 57 41 56 56 57 53 48 81 EC D0 00 00 00 4C 89 C3 48 89 D7 48 89 CE 4C 8B 72 20 4C 8B 7A 28 4C
constexpr uint32_t fn_1bc75c0 = 0x1bc75c0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 55 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_gameobjects_item_scanner
