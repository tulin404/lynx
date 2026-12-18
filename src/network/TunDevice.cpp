#include <fcntl.h>
#include <string>
#include <string_view>
#include <cerrno>
#include <cstring>
#include <stdexcept>

#include <lynx/network/TunDevice.hpp>

namespace lynx::network {
    TunDevice::TunDevice(std::string_view device_name)
        : name(device_name) {

        fd = open("/dev/net/tun", O_RDWR);
        if (fd == -1) {
            throw 
        }
    }
    
}
