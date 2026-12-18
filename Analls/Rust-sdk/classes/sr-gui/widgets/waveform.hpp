#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-gui\src\widgets\waveform.rs
namespace stalzoner_sdk::sr_gui_widgets_waveform {

struct WidgetsWaveform {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x10]; // +0x28
    float f_38; // +0x38
};

// Functions
constexpr uint32_t fn_36dce00 = 0x36dce00u; // size=1623 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 44 0F 29 BC 24 40 01 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_gui_widgets_waveform
