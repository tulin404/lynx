#pragma once

#include <string>
#include <string_view>

namespace lynx::network {
    class TunDevice {
    private:
        std::string name;
        int fd = -1;
    public:
        explicit TunDevice(std::string_view device_name);
        // Copy constructor delete (TunDevice tun1 = tun0)
        TunDevice(const TunDevice& other) = delete;
        // Copy assignment delete (tun0 = tun1)
        TunDevice& operator=(const TunDevice& other) = delete;
        // Move constructor
        TunDevice(TunDevice&& other) noexcept;

        std::string_view get_name();

        ~TunDevice();
        bool close();
    };
}
