#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\interaction\operation_policy.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_operation_policy {

struct FeaturesGameobjectsInteractionOperationPolicy {
    uint8_t pad_00[0x8]; // +0x0
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0xe]; // +0x20
    uint32_t f_2e; // +0x2e
};

// Functions
constexpr uint32_t fn_2aac160 = 0x2aac160u; // size=3195 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 B0 FF 48 83 C2 F7 48 83 FA 1D 0F 87 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_operation_policy
