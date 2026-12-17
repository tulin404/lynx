#include "Device.hpp"
#include "DeviceState.hpp"
#include <iostream>
#include <string>

Device::Device(std::string device_name)
    : name(device_name),
      state(DeviceState::Disconnected) {}

void Device::print_info() const {
    std::cout << "Device: " << name << "\n";
    std::cout << "Device state: " << state << "\n";
}

void Device::set_state(DeviceState new_state) {
    state = new_state;
}

DeviceState Device::get_state() const {
    return state;
}
