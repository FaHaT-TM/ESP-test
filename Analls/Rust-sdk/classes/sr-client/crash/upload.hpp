#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\crash\upload.rs
namespace stalzoner_sdk::sr_client_crash_upload {

struct CrashUpload {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x2]; // +0xe
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint8_t pad_02[0x1f8]; // +0x40
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_03[0x160]; // +0x248
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
};

// Functions
constexpr uint32_t fn_117f4c0 = 0x117f4c0u; // size=978 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 0F B6 05 4E 0B C5 03 3C 02 75 3B 48 83
constexpr uint32_t fn_117f8a0 = 0x117f8a0u; // size=9532 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 05 00 00 0F 29 B4 24 E0 05 00 00 4D 89 CF 4D 89
constexpr uint32_t fn_1267460 = 0x1267460u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 2D 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_crash_upload
