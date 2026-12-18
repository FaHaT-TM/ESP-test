#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\repairman\resources.rs
namespace stalzoner_sdk::sr_client_screens_repairman_resources {

struct ScreensRepairmanResources {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint32_t f_2c; // +0x2c
    uint8_t pad_01[0x10]; // +0x30
    uint32_t f_40; // +0x40
    float f_44; // +0x44
    uint8_t pad_02[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
};

// Functions
constexpr uint32_t fn_33180a0 = 0x33180a0u; // size=1147 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 0F 29 B4 24 A0 00 00 00 4D 89 CA 4D 89
constexpr uint32_t fn_33186e0 = 0x33186e0u; // size=577 AOB: 41 57 41 56 56 57 53 48 81 EC B0 00 00 00 83 39 FF 74 2A 48 89 CE 48 8D 4C 24 40 48 89 F2 E8 2D

} // namespace stalzoner_sdk::sr_client_screens_repairman_resources
