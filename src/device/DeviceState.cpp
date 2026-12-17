#include <string_view>

#include <lynx/device/DeviceState.hpp>

namespace lynx::device {
    std::string_view to_string(DeviceState state) {
        switch (state) {
            case DeviceState::Connected:
                return "Connected";
            case DeviceState::Connecting:
                return "Connecting";
            case DeviceState::Disconnected:
                return "Disconnected";
        }

        return "Unknown";
    }
}
