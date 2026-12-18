#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\devices\signal\controller.rs
namespace stalzoner_sdk::sr_client_features_devices_signal_controller {

struct FeaturesDevicesSignalController {
    uint8_t pad_00[0x68]; // +0x0
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    double f_78; // +0x78
};

// Functions
constexpr uint32_t fn_3418400 = 0x3418400u; // size=316 AOB: 48 83 EC 28 48 8D 51 68 F2 0F 10 41 78 66 0F 57 D2 66 0F 2E D0 77 12 66 0F 28 D1 F2 0F 5C D0 66

} // namespace stalzoner_sdk::sr_client_features_devices_signal_controller
