#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\audiolog\mod.rs
namespace stalzoner_sdk::sr_client_features_audiolog_mod {

struct FeaturesAudiologMod {
    // No typed [reg+disp] field accesses recovered statically
};

// Functions
constexpr uint32_t fn_24a7560 = 0x24a7560u; // size=1267 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 98 01 00 00 0F 29 B4 24 80 01 00 00 44 89 44 24 3C 4C 8B A1

} // namespace stalzoner_sdk::sr_client_features_audiolog_mod
