#include "Device.hpp"
#include <iostream>
#include <string>

Device::Device(std::string device_name)
    : name(device_name) {}

void Device::print_info() const {
    std::cout << "Device: " << name << "\n";
}
