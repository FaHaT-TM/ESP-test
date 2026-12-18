#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\jiggle\config.rs
namespace stalzoner_sdk::sr_anim_jiggle_config {

struct JiggleConfig {
    uint8_t pad_00[0x7]; // +0x0
    uint8_t f_7; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_01[0x10]; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint8_t pad_02[0x18]; // +0x80
    uint32_t f_98; // +0x98
};

// Functions
constexpr uint32_t fn_729c90 = 0x729c90u; // size=9891 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 05 00 00 66 44 0F 29 BC 24 70 05 00 00 44 0F 29
constexpr uint32_t fn_72c340 = 0x72c340u; // size=1887 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 66 44 0F 7F 84 24 50 01 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_anim_jiggle_config
