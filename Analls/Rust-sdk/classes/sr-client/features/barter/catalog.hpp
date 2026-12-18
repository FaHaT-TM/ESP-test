#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\barter\catalog.rs
namespace stalzoner_sdk::sr_client_features_barter_catalog {

struct FeaturesBarterCatalog {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46f3c90u; // size=32 align=8 drop=0x288a0 methods=1

// Heap globals
constexpr uint32_t g_ptr_4dcdd90 = 0x4dcdd90u; // val=0x1cbc1cdeb00 xrefs=6
constexpr uint32_t g_ptr_4dcdd98 = 0x4dcdd98u; // val=0x1caca1b2d80 xrefs=7
constexpr uint32_t g_ptr_4dcddb0 = 0x4dcddb0u; // val=0x1cc228e5d40 xrefs=4
constexpr uint32_t g_ptr_4dcddb8 = 0x4dcddb8u; // val=0x1cadc0bb200 xrefs=3

// Functions
constexpr uint32_t fn_dfec40 = 0xdfec40u; // size=911 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 20 01 00 00 48 89 D3 48 89 CE 4C 89 84 24 C8 00 00 00
constexpr uint32_t fn_efb0d0 = 0xefb0d0u; // size=2157 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 CF B1 01 31 C0 F0 0F B0 0D 96 2C
constexpr uint32_t fn_f2efd0 = 0xf2efd0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4E 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_barter_catalog
