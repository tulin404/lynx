#include <iostream>

#include <lynx/device/Device.hpp>

void inspect_device(const lynx::device::Device* device) {
    if (device == nullptr) {
        std::cout << "No device assigned \n";
        return;
    }

    device->print_info();

    if (device->is_connected()) {
        std::cout << "Device connected\n";
    } else {
        std::cout << "Device disconnected\n";
    }
}

int main() {
    lynx::device::Device tun0("tun0");

    inspect_device(&tun0);

    return 0;
}
