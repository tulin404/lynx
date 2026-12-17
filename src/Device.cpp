#include <iostream>

#include "Device.hpp"
#include "DeviceState.hpp"

using namespace std;

namespace lynx::device {
    Device::Device(string_view device_name)
        : name(device_name),
          state(DeviceState::Disconnected) {}

    void Device::print_info() const {
        cout << "Device: " << name << "\n";
        cout << "Device state: " << to_string(state) << "\n";
    }

    void Device::set_state(DeviceState new_state) {
        state = new_state;
    }

    DeviceState Device::get_state() const {
        return state;
    }

    bool Device::is_connected() const {
        return state == DeviceState::Connected;
    }
}
