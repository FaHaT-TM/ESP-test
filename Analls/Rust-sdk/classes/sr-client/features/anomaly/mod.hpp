#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\anomaly\mod.rs
namespace stalzoner_sdk::sr_client_features_anomaly_mod {

struct FeaturesAnomalyMod {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x48
    vec128 f_50; // +0x50
};

// Heap globals
constexpr uint32_t g_ptr_4db2ca0 = 0x4db2ca0u; // val=0x1cac2627880 xrefs=2
constexpr uint32_t g_ptr_4dbc730 = 0x4dbc730u; // val=0x1caa61501e0 xrefs=60

// Functions
constexpr uint32_t fn_1417c90 = 0x1417c90u; // size=27000 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 17 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F AC 24 20

} // namespace stalzoner_sdk::sr_client_features_anomaly_mod
