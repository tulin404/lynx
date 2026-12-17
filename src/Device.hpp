#pragma once

#include <string>
#include <string_view>

#include "DeviceState.hpp"

using namespace std;

namespace lynx::device {
    class Device {
    private:
        string name;
        DeviceState state;

    public:
        Device(string_view device_name);

        void print_info() const;

        void set_state(DeviceState new_state);
        DeviceState get_state() const;
        bool is_connected() const;
    };
}
