#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\quests\tracker\providers\modes.rs
namespace stalzoner_sdk::sr_client_features_quests_tracker_providers_modes {

struct FeaturesQuestsTrackerProvidersModes {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_2b15100 = 0x2b15100u; // size=667 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC A0 00 00 00 48 8B 1A 48 8B 72 08 80 B9 A5 75 00 00 0C 0F

} // namespace stalzoner_sdk::sr_client_features_quests_tracker_providers_modes
