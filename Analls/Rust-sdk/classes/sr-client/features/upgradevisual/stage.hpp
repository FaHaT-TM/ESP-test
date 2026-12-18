#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\upgradevisual\stage.rs
namespace stalzoner_sdk::sr_client_features_upgradevisual_stage {

struct FeaturesUpgradevisualStage {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    float f_18; // +0x18
    uint32_t f_1c; // +0x1c
};

// Functions
constexpr uint32_t fn_29ee8e0 = 0x29ee8e0u; // size=378 AOB: 48 83 EC 28 48 8B 51 10 48 85 D2 74 17 4C 8B 41 08 41 0F 2E 48 18 73 15 41 8B 40 1C 45 31 C9 E9

} // namespace stalzoner_sdk::sr_client_features_upgradevisual_stage
