#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\artifact\mod.rs
namespace stalzoner_sdk::sr_client_features_artifact_mod {

struct FeaturesArtifactMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_842da0 = 0x842da0u; // size=468 AOB: 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 8B 31 48 8D 5A 18 48 89 5C 24 60 48 8D 4C 24 28 E8 6F 5A C8

} // namespace stalzoner_sdk::sr_client_features_artifact_mod
