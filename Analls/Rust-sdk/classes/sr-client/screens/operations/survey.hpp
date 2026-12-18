#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\operations\survey.rs
namespace stalzoner_sdk::sr_client_screens_operations_survey {

struct ScreensOperationsSurvey {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x10]; // +0x10
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x10]; // +0x28
    uint64_t f_38; // +0x38
};

// Functions
constexpr uint32_t fn_25c45c0 = 0x25c45c0u; // size=269 AOB: 56 57 53 48 83 EC 30 48 89 54 24 28 48 B8 FF FF FF FF FF FF FF 7F 48 39 42 10 0F 83 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_screens_operations_survey
