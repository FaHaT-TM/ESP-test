#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\operations\confirmation.rs
namespace stalzoner_sdk::sr_client_screens_operations_confirmation {

struct ScreensOperationsConfirmation {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x8]; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_03[0x8]; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_04[0x10]; // +0x80
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_05[0x1b8]; // +0xa0
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
};

// Functions
constexpr uint32_t fn_29419f0 = 0x29419f0u; // size=1080 AOB: 56 57 48 81 EC E8 ?? ?? ?? ?? 89 D7 48 89 CE 48 8B 42 10 48 83 F8 02 0F 84 ?? ?? ?? ?? 83 F8 01
constexpr uint32_t fn_2b79040 = 0x2b79040u; // size=565 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 48 89 CE 48 8B 79 48 48 8B A9 90 00 00
constexpr uint32_t fn_2b79f10 = 0x2b79f10u; // size=852 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 48 89 CE 83 39 01 75 11 48 8B 86 98 00

} // namespace stalzoner_sdk::sr_client_screens_operations_confirmation
