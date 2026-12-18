#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\barter\coupon_layout.rs
namespace stalzoner_sdk::sr_client_screens_barter_coupon_layout {

struct ScreensBarterCouponLayout {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x2
    uint64_t f_5; // +0x5
    uint8_t pad_02[0x3]; // +0xd
    uint32_t f_10; // +0x10
    uint8_t pad_03[0x2]; // +0x14
    uint8_t f_16; // +0x16
    uint8_t pad_04[0x1]; // +0x17
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint8_t pad_05[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_06[0x88]; // +0x48
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_07[0x10]; // +0xe0
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint8_t pad_08[0x80]; // +0x100
    uint64_t f_180; // +0x180
    uint8_t pad_09[0x8]; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_10[0x4]; // +0x198
    uint32_t f_19c; // +0x19c
    uint32_t f_1a0; // +0x1a0
};

// Functions
constexpr uint32_t fn_17a1820 = 0x17a1820u; // size=9409 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 44 0F 29 9C 24 90 02 00 00 44 0F 29 94

} // namespace stalzoner_sdk::sr_client_screens_barter_coupon_layout
