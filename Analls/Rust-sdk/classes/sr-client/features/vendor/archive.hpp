#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\vendor\archive.rs
namespace stalzoner_sdk::sr_client_features_vendor_archive {

struct FeaturesVendorArchive {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x10]; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
};

// Functions
constexpr uint32_t fn_13bb0b0 = 0x13bb0b0u; // size=445 AOB: 56 57 53 48 81 EC C0 00 00 00 48 89 CE 48 8D 0D ?? ?? ?? ?? BA 13 00 00 00 E8 ?? ?? ?? ?? 48 8B

} // namespace stalzoner_sdk::sr_client_features_vendor_archive
