#pragma once

#include <string_view>

namespace lynx::device {
    enum class DeviceState {
        Disconnected,
        Connecting,
        Connected
    };

    std::string_view to_string(DeviceState state);
}
