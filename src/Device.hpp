#pragma once

#include <string>

class Device {
private:
    int id;
    std::string name;
public:
    Device(std::string device_name);

    void print_info() const;
};
