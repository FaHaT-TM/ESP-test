#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\module_workbench\catalog.rs
namespace stalzoner_sdk::sr_client_features_module_workbench_catalog {

struct FeaturesModuleWorkbenchCatalog {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
};

// Functions
constexpr uint32_t fn_e3e7c0 = 0xe3e7c0u; // size=2794 AOB: 41 57 41 56 56 57 55 53 48 83 EC 78 0F 29 74 24 60 48 89 CE 4C 8B 41 20 48 8B 49 28 4C 39 C1 73
constexpr uint32_t fn_e707d0 = 0xe707d0u; // size=1302 AOB: 41 56 56 57 53 48 83 EC 68 66 44 0F 29 44 24 50 66 0F 29 7C 24 40 66 0F 29 74 24 30 48 8B 02 48

} // namespace stalzoner_sdk::sr_client_features_module_workbench_catalog
