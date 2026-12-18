#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\generic_dialog.rs
namespace stalzoner_sdk::sr_client_screens_generic_dialog {

struct ScreensGenericDialog {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint8_t pad_01[0x1c]; // +0x14
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x20]; // +0x40
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
};

// Functions
constexpr uint32_t fn_1705970 = 0x1705970u; // size=11662 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 30 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 40 30 00

} // namespace stalzoner_sdk::sr_client_screens_generic_dialog
