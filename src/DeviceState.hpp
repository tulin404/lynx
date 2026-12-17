#pragma once

#include <string_view>

enum class DeviceState {
    Disconnected,
    Connecting,
    Connected
}

std::string_view to_string(DeviceState state);
