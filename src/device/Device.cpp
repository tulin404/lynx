#include <iostream>

#include <lynx/device/Device.hpp>
#include <lynx/device/DeviceState.hpp>

namespace lynx::device {
    Device::Device(std::string_view device_name)
        : name(device_name),
          state(DeviceState::Disconnected) {}

    void Device::print_info() const {
        std::cout << "Device: " << name << "\n";
        std::cout << "Device state: " << to_string(state) << "\n";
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
