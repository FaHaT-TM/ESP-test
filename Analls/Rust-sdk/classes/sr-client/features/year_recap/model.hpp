#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\year_recap\model.rs
namespace stalzoner_sdk::sr_client_features_year_recap_model {

struct FeaturesYearRecapModel {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x4]; // +0x20
    uint32_t f_24; // +0x24
    uint8_t pad_02[0x88]; // +0x28
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
};

// Functions
constexpr uint32_t fn_ddc8d0 = 0xddc8d0u; // size=2396 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4C 89 4C 24 58 4C 89 C7 49 89 D6 48 89
constexpr uint32_t fn_de09e0 = 0xde09e0u; // size=2492 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4C 89 4C 24 50 4C 89 C7 49 89 D6 48 89
constexpr uint32_t fn_de13a0 = 0xde13a0u; // size=2476 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4C 89 4C 24 50 4C 89 C7 49 89 D6 48 89
constexpr uint32_t fn_dfa820 = 0xdfa820u; // size=574 AOB: 48 83 EC 28 8B 01 85 C0 74 4D 83 F8 01 75 7C 48 8B 42 10 49 39 C0 0F 83 ?? ?? ?? ?? 49 39 C1 0F

} // namespace stalzoner_sdk::sr_client_features_year_recap_model
