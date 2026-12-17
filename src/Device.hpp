#pragma once

#include "DeviceState.hpp"
#include <string>

class Device {
private:
    std::string name;
    DeviceState state;
    
public:
    Device(std::string device_name);

    void print_info() const;

    void set_state(DeviceState new_state);
    DeviceState get_state() const;
};
