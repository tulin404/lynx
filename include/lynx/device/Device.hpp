#pragma once

#include <string>
#include <string_view>

namespace lynx::device {
    enum class DeviceState;

    class Device {
    private:
        std::string name;
        DeviceState state;

    public:
        // Implicit conversion disable
        explicit Device(std::string_view device_name);

        void print_info() const;

        void set_state(DeviceState new_state);
        DeviceState get_state() const;
        bool is_connected() const;
    };
}
