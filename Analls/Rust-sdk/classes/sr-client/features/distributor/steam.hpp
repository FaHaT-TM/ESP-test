#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\distributor\steam.rs
namespace stalzoner_sdk::sr_client_features_distributor_steam {

struct FeaturesDistributorSteam {
    uint8_t pad_00[0xe]; // +0x0
    uint64_t f_e; // +0xe
};

// Functions
constexpr uint32_t fn_247b500 = 0x247b500u; // size=3308 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 03 00 00 4D 89 CE 4C 89 C7 48 89 D3 49 89 CC 48

} // namespace stalzoner_sdk::sr_client_features_distributor_steam
