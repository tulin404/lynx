#include <fcntl.h>
#include <unistd.h>
#include <string>
#include <string_view>
#include <cerrno>
#include <cstring>
#include <stdexcept>
#include <utility>
#include <linux/if.h>
#include <linux/if_tun.h>
#include <sys/ioctl.h>

#include <lynx/network/TunDevice.hpp>

namespace lynx::network {
    // Constructors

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

        // ifr initialize with default values
        struct ifreq ifr {};

        if (name.size() >= IFNAMSIZ) {
            throw std::invalid_argument("Interface name is too long");
        }

        // ifr_name needs to be char[] and std::string isn't,
        // so we convert to c_str (const char*) and copy to the destination.
        // +1 because name size only counts chars, and we need to count the \0
        // Arrays in C++ cannot be reassigned after initialization
        std::memcpy(ifr.ifr_name, name.c_str(), name.size() + 1);

        // Ensure nule terminator
        ifr.ifr_name[IFNAMSIZ - 1] = '\0';
        // Layer 3 (Network layer - IP) definition and no extra metadata addition
        ifr.ifr_flags = IFF_TUN | IFF_NO_PI;
    }

    TunDevice::TunDevice(TunDevice&& other) noexcept
        : name(std::move(other.name)),
          fd(other.fd)
    {
        other.fd = -1;
    }

    // Methods

    std::string_view TunDevice::get_name() {
        return name;
    };

    // Destructors & helpers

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
