#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\event_hub\clients\bureau_ui.rs
namespace stalzoner_sdk::sr_client_features_event_hub_clients_bureau_ui {

struct FeaturesEventHubClientsBureauUi {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_c70010 = 0xc70010u; // size=3280 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 44 0F 29 B4 24 60 01 00 00 66 44 0F 7F

} // namespace stalzoner_sdk::sr_client_features_event_hub_clients_bureau_ui
