#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\movementbarrier.rs
namespace stalzoner_sdk::sr_client_features_movementbarrier {

struct FeaturesMovementbarrier {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_2938e70 = 0x2938e70u; // size=425 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 60 66 44 0F 29 44 24 50 66 0F 7F 7C 24 40 66 0F 29 74 24

} // namespace stalzoner_sdk::sr_client_features_movementbarrier
