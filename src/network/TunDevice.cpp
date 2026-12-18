#include <fcntl.h>
#include <unistd.h>
#include <string>
#include <string_view>
#include <cerrno>
#include <cstring>
#include <stdexcept>
#include <utility>

#include <lynx/network/TunDevice.hpp>

namespace lynx::network {
    TunDevice::TunDevice(std::string_view device_name)
        : name(device_name)
    {

        fd = open("/dev/net/tun", O_RDWR);
        if (fd == -1) {
            throw std::runtime_error(
                std::string("Failed to open TUN device: ") +
                std::strerror(errno)
            );
        }
    }

    TunDevice::TunDevice(TunDevice&& other) noexcept
        : name(std::move(other.name)),
          fd(other.fd)
    {
        other.fd = -1;
    }

    TunDevice::~TunDevice() {
        close();
    }

    bool TunDevice::close() {
        // Initialized with default value, nothing to close
        if (fd == -1) {
            return true;
        }

        if (::close(fd) == 0) {
            fd = -1;
            return true;
        }

        return false;
    }
}
