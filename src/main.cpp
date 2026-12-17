#include <iostream>

#include "Device.hpp"

using namespace std;

void inspect_device(const lynx::device::Device* device) {
    if (device == nullptr) {
        cout << "No device assigned \n";
        return;
    }

    device->print_info();

    if (device->is_connected()) {
        cout << "Device connected\n";
    } else {
        cout << "Device disconnected\n";
    }
}

int main() {
    lynx::device::Device tun0("tun0");

    inspect_device(&tun0);

    return 0;
};
