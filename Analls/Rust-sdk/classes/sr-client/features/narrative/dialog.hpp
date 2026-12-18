#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\narrative\dialog.rs
namespace stalzoner_sdk::sr_client_features_narrative_dialog {

struct FeaturesNarrativeDialog {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
};

// Functions
constexpr uint32_t fn_3322a20 = 0x3322a20u; // size=732 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 31 FF 49 B9 C5 C5 C5 C5 C5 C5 C5 C5 49 BA 01 01
constexpr uint32_t fn_3519c20 = 0x3519c20u; // size=1953 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 4C 89 C6 4D 85 C0 79 0F 31 FF 48 89 F9 48 89 F2

} // namespace stalzoner_sdk::sr_client_features_narrative_dialog
