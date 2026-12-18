#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-gui\src\widgets\text_field\security_code.rs
namespace stalzoner_sdk::sr_gui_widgets_text_field_security_code {

struct WidgetsTextFieldSecurityCode {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x40]; // +0x30
    uint64_t f_70; // +0x70
};

// Functions
constexpr uint32_t fn_36cb370 = 0x36cb370u; // size=1911 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 48 89 CE 4C 8B 72 28 4D 85 F6 74 27 48

} // namespace stalzoner_sdk::sr_gui_widgets_text_field_security_code
