#pragma once

#include <string_view>

using namespace std;

namespace lynx::device {
    enum class DeviceState {
        Disconnected,
        Connecting,
        Connected
    };

    string_view to_string(DeviceState state);
}
