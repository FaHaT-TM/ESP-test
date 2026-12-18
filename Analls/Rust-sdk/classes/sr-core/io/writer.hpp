#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\io\writer.rs
namespace stalzoner_sdk::sr_core_io_writer {

struct IoWriter {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint32_t f_50; // +0x50
    uint32_t f_54; // +0x54
    uint32_t f_58; // +0x58
    uint32_t f_5c; // +0x5c
};

// Functions
constexpr uint32_t fn_3145430 = 0x3145430u; // size=1514 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 4C 89 CE 48 89 54 24 40 4C 89 44 24 48
constexpr uint32_t fn_3145a20 = 0x3145a20u; // size=14731 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 29 84 24 D0 00 00 00 66 0F 29

} // namespace stalzoner_sdk::sr_core_io_writer
