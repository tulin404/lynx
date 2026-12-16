#include "Device.hpp"

int main() {
    Device tun0("tun0");
    Device tun1("tun1");

    tun0.print_info();
    tun1.print_info();

    return 0;
};
