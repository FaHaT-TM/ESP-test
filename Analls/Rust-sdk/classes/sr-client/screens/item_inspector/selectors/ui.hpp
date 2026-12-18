#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_inspector\selectors\ui.rs
namespace stalzoner_sdk::sr_client_screens_item_inspector_selectors_ui {

struct ScreensItemInspectorSelectorsUi {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x5
    uint8_t f_7; // +0x7
    uint8_t pad_02[0x8]; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_03[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint8_t pad_04[0x71]; // +0x40
    vec128 f_b1; // +0xb1
    vec128 f_c1; // +0xc1
    vec128 f_d1; // +0xd1
    vec128 f_e1; // +0xe1
    uint8_t pad_05[0x9d]; // +0xf1
    vec128 f_18e; // +0x18e
    vec128 f_19e; // +0x19e
    uint8_t pad_06[0x37]; // +0x1ae
    vec128 f_1e5; // +0x1e5
    vec128 f_1f5; // +0x1f5
    vec128 f_205; // +0x205
    vec128 f_215; // +0x215
    uint8_t pad_07[0x4f3]; // +0x225
    uint64_t f_718; // +0x718
    uint64_t f_720; // +0x720
    uint8_t pad_08[0x38]; // +0x728
    uint64_t f_760; // +0x760
    uint64_t f_768; // +0x768
    uint8_t pad_09[0x8]; // +0x770
    uint64_t f_778; // +0x778
    uint64_t f_780; // +0x780
    uint8_t pad_10[0x30]; // +0x788
    uint32_t f_7b8; // +0x7b8
    uint32_t f_7bc; // +0x7bc
    uint8_t pad_11[0x38]; // +0x7c0
    uint32_t f_7f8; // +0x7f8
    uint8_t pad_12[0x14]; // +0x7fc
    uint32_t f_810; // +0x810
    uint32_t f_814; // +0x814
    uint64_t f_818; // +0x818
    uint8_t pad_13[0x4]; // +0x820
    uint32_t f_824; // +0x824
    uint8_t pad_14[0x4]; // +0x828
    uint32_t f_82c; // +0x82c
    uint8_t pad_15[0x2560]; // +0x830
    uint64_t f_2d90; // +0x2d90
};

// Functions
constexpr uint32_t fn_1802110 = 0x1802110u; // size=3564 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0D 00 00 48 89 CE 41 83 B8 20 08 00 00 01 75 65
constexpr uint32_t fn_1802f00 = 0x1802f00u; // size=15914 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 27 00 00 E8 ?? ?? ?? ?? 48 29 C4 41 F6 80 20 08 00 00
constexpr uint32_t fn_1806d30 = 0x1806d30u; // size=448 AOB: 56 57 48 81 EC 48 02 00 00 48 8B 32 4C 8B 4E 10 48 B8 FF FF FF FF FF FF FF 7F 49 39 C1 0F 83 6D

} // namespace stalzoner_sdk::sr_client_screens_item_inspector_selectors_ui
