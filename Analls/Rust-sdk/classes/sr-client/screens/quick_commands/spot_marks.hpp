#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\quick_commands\spot_marks.rs
namespace stalzoner_sdk::sr_client_screens_quick_commands_spot_marks {

struct ScreensQuickCommandsSpotMarks {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x1]; // +0x48
    uint8_t f_49; // +0x49
    uint8_t pad_04[0x2f6]; // +0x4a
    uint64_t f_340; // +0x340
    uint64_t f_348; // +0x348
    uint8_t pad_05[0x60]; // +0x350
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_06[0x15c]; // +0x3b8
    uint32_t f_514; // +0x514
    uint8_t pad_07[0x178]; // +0x518
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_08[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_09[0x26f8]; // +0x6b8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2c968d0 = 0x2c968d0u; // size=1904 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 06 00 00 83 BA 00 FB 00 00 02 0F 84 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_screens_quick_commands_spot_marks
