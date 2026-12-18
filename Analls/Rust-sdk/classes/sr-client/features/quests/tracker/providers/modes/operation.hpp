#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\quests\tracker\providers\modes\operation.rs
namespace stalzoner_sdk::sr_client_features_quests_tracker_providers_modes_operation {

struct FeaturesQuestsTrackerProvidersModesOperation {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_2abd7e0 = 0x2abd7e0u; // size=528 AOB: 56 57 53 48 81 EC 00 01 00 00 4C 89 C3 48 89 D6 48 89 CF 8B 05 67 EF 2F 02 85 C0 0F 85 E5 01 00

} // namespace stalzoner_sdk::sr_client_features_quests_tracker_providers_modes_operation
