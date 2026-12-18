#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\settlement\progress.rs
namespace stalzoner_sdk::sr_client_features_settlement_progress {

struct FeaturesSettlementProgress {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x240]; // +0x48
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
    uint8_t pad_04[0x8]; // +0x298
    uint64_t f_2a0; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint8_t pad_05[0x8]; // +0x2b0
    uint64_t f_2b8; // +0x2b8
    uint64_t f_2c0; // +0x2c0
    uint64_t f_2c8; // +0x2c8
};

// Functions
constexpr uint32_t fn_247afb0 = 0x247afb0u; // size=624 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 4C 8B B1 90 02 00 00 4D 85 F6 0F 84 ?? ?? ?? ?? 48 89 CE
constexpr uint32_t fn_24fc520 = 0x24fc520u; // size=400 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 89 4C 24 40 48 C7 44 24 28 00 00 00 00 48 C7
constexpr uint32_t fn_24fc6b0 = 0x24fc6b0u; // size=1371 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 44 0F 29 AC 24 C0 00 00 00 44 0F 29 A4

} // namespace stalzoner_sdk::sr_client_features_settlement_progress
