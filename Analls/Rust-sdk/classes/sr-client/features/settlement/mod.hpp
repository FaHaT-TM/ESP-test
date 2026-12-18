#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\settlement\mod.rs
namespace stalzoner_sdk::sr_client_features_settlement_mod {

struct FeaturesSettlementMod {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_02[0x10]; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_03[0xd0]; // +0x68
    uint64_t f_138; // +0x138
};

// Functions
constexpr uint32_t fn_1ade840 = 0x1ade840u; // size=454 AOB: 56 57 48 81 EC B8 00 00 00 48 89 CE 48 8D 4C 24 30 E8 ?? ?? ?? ?? 48 83 7C 24 30 FF 74 40 B9 28
constexpr uint32_t fn_1bc94a0 = 0x1bc94a0u; // size=1472 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 0F 29 BC 24 E0 01 00 00 0F 29 B4 24 D0
constexpr uint32_t fn_1bc9b60 = 0x1bc9b60u; // size=532 AOB: 56 57 48 81 EC 38 02 00 00 48 89 CE 48 89 8C 24 50 01 00 00 48 8D BC 24 58 01 00 00 41 B8 E0 00
constexpr uint32_t fn_1bc9d80 = 0x1bc9d80u; // size=1157 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 0F 29 B4 24 10 01 00 00 48 89 CE 48 89

} // namespace stalzoner_sdk::sr_client_features_settlement_mod
