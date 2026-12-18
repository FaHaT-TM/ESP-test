#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\event_hub\clients\config.rs
namespace stalzoner_sdk::sr_client_features_event_hub_clients_config {

struct FeaturesEventHubClientsConfig {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x4]; // +0xb
    vec128 f_f; // +0xf
    uint8_t pad_02[0x1]; // +0x1f
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_1dd39a0 = 0x1dd39a0u; // size=12335 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 06 00 00 66 44 0F 7F 9C 24 30 06 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_event_hub_clients_config
