#include <iostream>
#include <lynx/network/TunDevice.hpp>

int main() {
    lynx::network::TunDevice tun0("tun0");

    lynx::network::TunDevice tun1 = std::move(tun0);

    std::cout << "tun0: " << tun0.get_name();
    std::cout << "tun1: " << tun1.get_name();

    return 0;
}
