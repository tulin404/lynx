#pragma once

#include <string>

class Device {
private:
    int id;
    std::string name;
public:
    // constructor
    Device(std::string device_name);
    void print_info();
};
